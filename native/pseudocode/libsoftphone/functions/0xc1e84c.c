// rea decompile_all
// name: FUN_00c1e84c
// address: 0xc1e84c
// body: available
// range: 0xc1e84c-0xc1e9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c1e84c(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  void *local_40;
  undefined8 local_38;
  
  uStack_58 = param_3[1];
  local_60 = *param_3;
  FUN_00c1ea4c(auStack_50,param_2,&local_60);
                    /* try { // try from 00c1e87c to 00c1e88f has its CatchHandler @ 00c1ea2c */
  FUN_0121c350(param_1,auStack_50,0,0x7fffffff);
  plVar1 = param_1 + 2;
                    /* try { // try from 00c1e898 to 00c1e8a3 has its CatchHandler @ 00c1ea1c */
  FUN_0078413c(plVar1,&local_40);
  local_68 = 4;
  local_70 = &DAT_002ae674;
                    /* try { // try from 00c1e8c8 to 00c1e8cf has its CatchHandler @ 00c1ea0c */
  FUN_01080f68(param_1[2] + (long)(int)param_1[3] * 0x10 + -0x10,&local_70);
                    /* try { // try from 00c1e8d0 to 00c1e8d7 has its CatchHandler @ 00c1ea08 */
  iVar2 = FUN_012337f8(param_1);
  if (iVar2 != 2) {
    FUN_006c5e58(plVar1);
    FUN_0121c4d4(param_1);
                    /* try { // try from 00c1e8f0 to 00c1e903 has its CatchHandler @ 00c1ea2c */
    FUN_0121c350(param_1,auStack_50,0,0x7fffffff);
                    /* try { // try from 00c1e904 to 00c1e90f has its CatchHandler @ 00c1ea04 */
    FUN_0078413c(plVar1,&local_40);
    local_78 = 4;
    local_80 = &DAT_0027049a;
                    /* try { // try from 00c1e934 to 00c1e93b has its CatchHandler @ 00c1ea00 */
    FUN_01080f68(param_1[2] + (long)(int)param_1[3] * 0x10 + -0x10,&local_80);
                    /* try { // try from 00c1e93c to 00c1e943 has its CatchHandler @ 00c1e9fc */
    iVar2 = FUN_012337f8(param_1);
    if (iVar2 != 2) {
      FUN_006c5e58(plVar1);
      FUN_0121c4d4(param_1);
      param_1[2] = 0;
      param_1[3] = 0;
      *param_1 = (long)param_1 + 0xc;
      param_1[1] = 0;
    }
  }
  if ((int)local_38 != 0) {
    iVar2 = (int)local_38 + -1;
    local_38 = CONCAT44(local_38._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_40 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar3 = (long)(int)local_38;
      local_38._4_4_ = (int)((ulong)local_38 >> 0x20);
      local_38 = CONCAT44(local_38._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_40 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_38._4_4_ != 0) {
    memset(local_40,0,(long)local_38._4_4_ << 4);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  local_40 = (void *)0xffffffffffffffff;
  local_38 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_50);
  return;
}

