// rea decompile_all
// name: FUN_00e89f34
// address: 0xe89f34
// body: available
// range: 0xe89f34-0xe8a2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe8a294 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe8a2c0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e89f34(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 *local_80;
  int local_78;
  char *local_70;
  int local_68;
  
  *param_1 = *param_2;
  FUN_00e8a454(param_1 + 2,param_2 + 2);
                    /* try { // try from 00e89f7c to 00e89f93 has its CatchHandler @ 00e8a44c */
  FUN_0121c350(param_1 + 0x2c,param_2 + 0x2c,0,0x7fffffff);
                    /* try { // try from 00e89f9c to 00e89fab has its CatchHandler @ 00e8a444 */
  FUN_0121c350(param_1 + 0x30,param_2 + 0x30,0,0x7fffffff);
                    /* try { // try from 00e89fb4 to 00e89fc7 has its CatchHandler @ 00e8a43c */
  FUN_0121c350(param_1 + 0x34,param_2 + 0x34,0,0x7fffffff);
                    /* try { // try from 00e89fd0 to 00e89fe3 has its CatchHandler @ 00e8a434 */
  FUN_0121c350(param_1 + 0x38,param_2 + 0x38,0,0x7fffffff);
                    /* try { // try from 00e89fec to 00e89fff has its CatchHandler @ 00e8a42c */
  FUN_0121c350(param_1 + 0x3c,param_2 + 0x3c,0,0x7fffffff);
                    /* try { // try from 00e8a008 to 00e8a01b has its CatchHandler @ 00e8a424 */
  FUN_0121c350(param_1 + 0x40,param_2 + 0x40,0,0x7fffffff);
                    /* try { // try from 00e8a024 to 00e8a037 has its CatchHandler @ 00e8a41c */
  FUN_0121c350(param_1 + 0x44,param_2 + 0x44,0,0x7fffffff);
                    /* try { // try from 00e8a040 to 00e8a04f has its CatchHandler @ 00e8a414 */
  FUN_0121c350(param_1 + 0x48,param_2 + 0x48,0,0x7fffffff);
                    /* try { // try from 00e8a058 to 00e8a067 has its CatchHandler @ 00e8a40c */
  FUN_0121c350(param_1 + 0x4c,param_2 + 0x4c,0,0x7fffffff);
                    /* try { // try from 00e8a070 to 00e8a07f has its CatchHandler @ 00e8a404 */
  FUN_0121c350(param_1 + 0x50,param_2 + 0x50,0,0x7fffffff);
                    /* try { // try from 00e8a088 to 00e8a097 has its CatchHandler @ 00e8a3fc */
  FUN_0121c350(param_1 + 0x54,param_2 + 0x54,0,0x7fffffff);
                    /* try { // try from 00e8a0a0 to 00e8a0af has its CatchHandler @ 00e8a3f4 */
  FUN_0121c350(param_1 + 0x58,param_2 + 0x58,0,0x7fffffff);
                    /* try { // try from 00e8a0b8 to 00e8a0c7 has its CatchHandler @ 00e8a380 */
  FUN_0121c350(param_1 + 0x5c,param_2 + 0x5c,0,0x7fffffff);
                    /* try { // try from 00e8a0d0 to 00e8a0df has its CatchHandler @ 00e8a370 */
  FUN_0121c350(param_1 + 0x60,param_2 + 0x60,0,0x7fffffff);
                    /* try { // try from 00e8a0e8 to 00e8a0f7 has its CatchHandler @ 00e8a360 */
  FUN_0121c350(param_1 + 100,param_2 + 100,0,0x7fffffff);
                    /* try { // try from 00e8a100 to 00e8a103 has its CatchHandler @ 00e8a350 */
  FUN_0122c3d4(param_1 + 0x68,param_2 + 0x68);
  uVar3 = *(undefined8 *)(param_2 + 0x76);
  uVar2 = *(undefined8 *)(param_2 + 0x74);
  param_1[0x78] = param_2[0x78];
  *(undefined8 *)(param_1 + 0x76) = uVar3;
  *(undefined8 *)(param_1 + 0x74) = uVar2;
  local_78 = param_2[0x79];
  *(undefined8 *)((long)param_1 + 499) = 0;
  *(undefined8 *)(param_1 + 0x79) = 0;
  *(undefined8 *)(param_1 + 0x7b) = 0;
  if (4 < local_78) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* try { // try from 00e8a280 to 00e8a297 has its CatchHandler @ 00e8a348 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x9b20000002b);
  }
  local_80 = param_1 + 0x7a;
  local_70 = (char *)(param_2 + 0x7a);
  param_1[0x79] = local_78;
  local_68 = local_78;
  FUN_00e36240(&local_80,&local_70);
  local_68 = param_2[0x7f];
  *(undefined8 *)((long)param_1 + 0x20b) = 0;
  *(undefined8 *)(param_1 + 0x81) = 0;
  *(undefined8 *)(param_1 + 0x7f) = 0;
  if (4 < local_68) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* try { // try from 00e8a2ac to 00e8a2c3 has its CatchHandler @ 00e8a340 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x9b20000002b);
  }
  local_80 = param_1 + 0x80;
  local_70 = (char *)(param_2 + 0x80);
  param_1[0x7f] = local_68;
  local_78 = local_68;
  FUN_00e36240(&local_80,&local_70);
  param_1[0x85] = param_2[0x85];
                    /* try { // try from 00e8a1b0 to 00e8a1b7 has its CatchHandler @ 00e8a338 */
  FUN_00e8a590(param_1 + 0x86,param_2 + 0x86);
                    /* try { // try from 00e8a1c0 to 00e8a1c7 has its CatchHandler @ 00e8a304 */
  FUN_00a1ff08(param_1 + 0x8a,param_2 + 0x8a);
                    /* try { // try from 00e8a1d0 to 00e8a1d7 has its CatchHandler @ 00e8a2f4 */
  FUN_00a1ff08(param_1 + 0x8e,param_2 + 0x8e);
                    /* try { // try from 00e8a1e0 to 00e8a1e7 has its CatchHandler @ 00e8a2e4 */
  FUN_00a1fbe0(param_1 + 0x92,param_2 + 0x92);
  uVar3 = *(undefined8 *)(param_2 + 0x98);
  uVar2 = *(undefined8 *)(param_2 + 0x96);
  *(undefined2 *)(param_1 + 0x9a) = *(undefined2 *)(param_2 + 0x9a);
  *(undefined8 *)(param_1 + 0x98) = uVar3;
  *(undefined8 *)(param_1 + 0x96) = uVar2;
                    /* try { // try from 00e8a208 to 00e8a217 has its CatchHandler @ 00e8a2d4 */
  FUN_0121c350(param_1 + 0x9c,param_2 + 0x9c,0,0x7fffffff);
                    /* try { // try from 00e8a220 to 00e8a22b has its CatchHandler @ 00e8a2c4 */
  FUN_0121c350(param_1 + 0xa0,param_2 + 0xa0,0,0x7fffffff);
  uVar1 = param_2[0xa4];
  *(undefined1 *)(param_1 + 0xa5) = *(undefined1 *)(param_2 + 0xa5);
  param_1[0xa4] = uVar1;
  uVar2 = *(undefined8 *)(param_2 + 0xa6);
  *(undefined1 *)(param_1 + 0xa8) = *(undefined1 *)(param_2 + 0xa8);
  *(undefined8 *)(param_1 + 0xa6) = uVar2;
  return;
}

