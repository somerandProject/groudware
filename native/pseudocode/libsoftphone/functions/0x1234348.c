// rea decompile_all
// name: FUN_01234348
// address: 0x1234348
// body: available
// range: 0x1234348-0x1234533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12344f8 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1234530 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01234348(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  char *local_10b8;
  undefined4 local_10b0;
  undefined4 local_10a8;
  int local_10a0 [1024];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  int local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  int local_58 [2];
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  uStack_68 = param_1[1];
  local_70 = *param_1;
  FUN_012340dc(local_58,&local_70,0x16);
  local_78 = 0xffffffff;
  if (param_3 == 1) {
    uStack_88 = param_2[1];
    local_90 = *param_2;
                    /* try { // try from 0123439c to 012343ab has its CatchHandler @ 01234538 */
    FUN_012340dc(local_10a0,&local_90,0xb);
  }
  else {
    uStack_98 = param_2[1];
    local_a0 = *param_2;
                    /* try { // try from 012343b8 to 012343c7 has its CatchHandler @ 01234534 */
    FUN_012340dc(local_10a0,&local_a0,8);
  }
  local_78 = local_10a0[0];
  while( true ) {
                    /* try { // try from 012343d8 to 012343e7 has its CatchHandler @ 01234564 */
    iVar2 = FUN_01233ce8(&local_40,local_10a0,0x1000);
    if (iVar2 < 1) break;
    local_40 = (char *)CONCAT44(local_40._4_4_,local_10a0[0]);
                    /* try { // try from 012343f8 to 01234407 has its CatchHandler @ 01234560 */
    FUN_01233dd8(&local_40,local_10a0,iVar2);
  }
  local_40 = (char *)CONCAT44(local_40._4_4_,local_10a0[0]);
                    /* try { // try from 01234410 to 01234417 has its CatchHandler @ 01234558 */
  FUN_01233ed0(&local_40);
                    /* try { // try from 01234418 to 0123441f has its CatchHandler @ 0123455c */
  iVar3 = fsync(local_10a0[0]);
  local_50 = "/builds/master/acrobits/ali/src/ali_filesystem2_platform_posix.cpp";
  local_48 = 0x1c600000042;
  if (iVar3 < 0) {
    puVar4 = (undefined4 *)__errno();
    uVar1 = *puVar4;
                    /* try { // try from 012344cc to 012344fb has its CatchHandler @ 0123455c */
    uVar5 = FUN_01236a60(uVar1);
    local_38 = 0xc;
    local_40 = "::fsync(_fd)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(uVar1,uVar5,&local_40,&local_50);
  }
  local_78 = 0xffffffff;
  local_10a8 = 0xffffffff;
                    /* try { // try from 01234448 to 0123444f has its CatchHandler @ 01234548 */
  iVar3 = close(local_10a0[0]);
  local_50 = "/builds/master/acrobits/ali/src/ali_filesystem2_platform_posix.cpp";
  local_48 = 0x2f800000042;
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)__errno();
    uVar1 = *puVar4;
                    /* try { // try from 01234504 to 01234533 has its CatchHandler @ 01234544 */
    uVar5 = FUN_01236a60(uVar1);
    local_38 = 0x2d;
    local_40 = "!file::try_close(ali::move(dst)).is_success()";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(uVar1,uVar5,&local_40,&local_50);
  }
  local_10b8 = "read_size != 0 || written_size != 0";
  local_10a8 = 0xffffffff;
  local_10b0 = 0x23;
                    /* try { // try from 01234488 to 0123449f has its CatchHandler @ 01234540 */
  FUN_0107f7f8(iVar2 != 0,&local_10b8,
               "/builds/master/acrobits/ali/src/ali_filesystem2_platform_posix.cpp",0x2fd00000042);
  if (-1 < local_58[0]) {
                    /* try { // try from 012344a8 to 012344ab has its CatchHandler @ 0123453c */
    local_58[0] = close(local_58[0]);
  }
  return local_58[0];
}

