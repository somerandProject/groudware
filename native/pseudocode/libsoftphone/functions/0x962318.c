// rea decompile_all
// name: FUN_00962318
// address: 0x962318
// body: available
// range: 0x962318-0x962553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00962318(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  void *pvVar4;
  undefined1 auStack_90 [16];
  void *local_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  void *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  
  FUN_00c71034(auStack_90);
  local_48 = 0xf;
  local_50 = "dialActions.xml";
                    /* try { // try from 00962350 to 0096235b has its CatchHandler @ 009625c4 */
  FUN_00963450(auStack_90,&local_50);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
  FUN_0121c688(&local_70,auStack_90);
  local_60 = local_80;
  local_80 = (void *)0x0;
  local_58 = local_78;
  local_78 = 0;
  *param_1 = &PTR_FUN_013d9a10;
                    /* try { // try from 009623a8 to 009623bb has its CatchHandler @ 009625a8 */
  FUN_0121c350(param_1 + 1,&local_70,0,0x7fffffff);
                    /* try { // try from 009623c4 to 009623cb has its CatchHandler @ 00962598 */
  FUN_0078413c(param_1 + 3,&local_60);
                    /* try { // try from 009623d0 to 009623d3 has its CatchHandler @ 00962584 */
  FUN_0122c3b8(param_1 + 5);
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((long)param_1 + 0x5a) = 0;
  if ((int)local_58 != 0) {
    iVar1 = (int)local_58 + -1;
    local_58 = CONCAT44(local_58._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_60 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_58;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_60 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  local_60 = (void *)0xffffffffffffffff;
  local_58 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_70);
  if ((int)local_78 != 0) {
    iVar1 = (int)local_78 + -1;
    local_78 = CONCAT44(local_78._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_80 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_78;
      local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
      local_78 = CONCAT44(local_78._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_80 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 4);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  local_78 = 0x3fffffff7fffffff;
  local_80 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_90);
  *param_1 = &PTR_FUN_013cf220;
  local_50 = "dialActions";
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  local_48 = 0xb;
                    /* try { // try from 00962504 to 0096250b has its CatchHandler @ 00962554 */
  uVar2 = FUN_0121b4a8(&local_50);
  lVar3 = param_1[5];
  param_1[5] = uVar2;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar4 = (void *)(lVar3 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar1 == 1) {
      operator_delete__(pvVar4);
    }
  }
  return;
}

