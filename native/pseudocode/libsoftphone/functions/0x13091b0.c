// rea decompile_all
// name: FUN_013091b0
// address: 0x13091b0
// body: available
// range: 0x13091b0-0x13092e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_013091b0(long param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  char *local_88;
  uint local_80;
  char *local_78;
  undefined4 local_70;
  undefined4 *local_68;
  undefined4 local_60;
  undefined4 *local_58;
  undefined4 local_50;
  int local_44;
  int local_28 [2];
  
  local_28[0] = 0;
  local_28[1] = 0;
  piVar3 = (int *)(param_1 + 4);
  piVar3[0] = -1;
  piVar3[1] = -1;
  *(undefined1 *)(param_1 + 0xc) = 0;
                    /* try { // try from 013091e0 to 013091e7 has its CatchHandler @ 01309304 */
  iVar1 = pipe(local_28);
  uVar4 = 1;
  if ((iVar1 == 0) && (-1 < local_28[0])) {
    uVar4 = (uint)local_28[1] >> 0x1f;
  }
  piVar2 = (int *)__errno();
  local_44 = *piVar2;
  local_70 = 0x14;
  local_78 = "pipe failed: %{} %{}";
                    /* try { // try from 01309220 to 01309223 has its CatchHandler @ 01309308 */
  local_88 = strerror(local_44);
  if (local_88 == (char *)0x0) {
    local_80 = 0;
    local_88 = "";
  }
  else {
                    /* try { // try from 01309234 to 0130923f has its CatchHandler @ 013092f0 */
    local_80 = __strlen_chk(local_88,0xffffffffffffffff);
    local_80 = local_80 & ((int)local_80 >> 0x1f ^ 0xffffffffU);
  }
                    /* try { // try from 01309258 to 0130926b has its CatchHandler @ 01309308 */
  FUN_00dc1750(&local_68,&local_78,&local_44,&local_88);
  local_58 = &DAT_002bc31a;
  if (local_68 != (undefined4 *)0x0) {
    local_58 = local_68;
  }
  local_50 = local_60;
                    /* try { // try from 01309284 to 0130929f has its CatchHandler @ 013092f4 */
  FUN_0107f7f8(uVar4,&local_58,"/builds/master/acrobits/ali/src/Unix/Android/ali_msg_loop.cpp",
               0x2cc0000003d);
  FUN_0121c4d4(&local_68);
  iVar1 = *piVar3;
  *piVar3 = local_28[0];
  if (-1 < iVar1) {
                    /* try { // try from 013092b8 to 013092bb has its CatchHandler @ 013092ec */
    close(iVar1);
  }
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_28[1];
  if (-1 < iVar1) {
                    /* try { // try from 013092cc to 013092cf has its CatchHandler @ 013092e8 */
    iVar1 = close(iVar1);
  }
  return iVar1;
}

