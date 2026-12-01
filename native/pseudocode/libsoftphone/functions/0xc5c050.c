// rea decompile_all
// name: FUN_00c5c050
// address: 0xc5c050
// body: available
// range: 0xc5c050-0xc5c273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5c050(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  undefined1 auStack_80 [16];
  void *local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  void *local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  plVar4 = param_1 + 1;
  *param_1 = &PTR_LAB_013e0fa8;
  FUN_00c71034(auStack_80);
  local_38 = 0xe;
  local_40 = "zrtpcache.sxml";
                    /* try { // try from 00c5c098 to 00c5c0a3 has its CatchHandler @ 00c5c2ac */
  FUN_00963450(auStack_80,&local_40);
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&local_60,auStack_80);
  local_48 = local_68;
  local_50 = local_70;
  local_70 = (void *)0x0;
  local_68 = 0;
                    /* try { // try from 00c5c0d8 to 00c5c0e3 has its CatchHandler @ 00c5c294 */
  FUN_009cc68c(plVar4,&local_60);
  if ((int)local_48 != 0) {
    iVar1 = (int)local_48 + -1;
    local_48 = CONCAT44(local_48._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_50 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_50 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 4);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  local_50 = (void *)0xffffffffffffffff;
  local_48 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_60);
  if ((int)local_68 != 0) {
    iVar1 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_68 = 0x3fffffff7fffffff;
  local_70 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_80);
  *(undefined8 *)((long)param_1 + 99) = 0;
  *(undefined4 *)((long)param_1 + 0x6b) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *param_1 = &PTR_FUN_013e0ef0;
  param_1[1] = &PTR_LAB_013e0f50;
  local_40 = "cache";
  local_38 = 5;
                    /* try { // try from 00c5c214 to 00c5c21b has its CatchHandler @ 00c5c278 */
  uVar2 = FUN_0121b4a8(&local_40);
  lVar3 = param_1[6];
  param_1[6] = uVar2;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar5 = (void *)(lVar3 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
                    /* try { // try from 00c5c254 to 00c5c25b has its CatchHandler @ 00c5c274 */
  (**(code **)(*plVar4 + 0x18))(plVar4);
  return;
}

