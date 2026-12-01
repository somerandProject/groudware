// rea decompile_all
// name: FUN_00c5f9f0
// address: 0xc5f9f0
// body: available
// range: 0xc5f9f0-0xc5fccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c5f9f0(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  undefined **local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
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
  long *local_38;
  
  FUN_00c5fde8(*param_1,&LAB_00660ec0,&LAB_006613b0,&LAB_00661564);
  FUN_00c71034(auStack_90);
  local_48 = 0xb;
  local_50 = "badges.bson";
                    /* try { // try from 00c5fa48 to 00c5fa53 has its CatchHandler @ 00c5fda4 */
  FUN_00963450(auStack_90,&local_50);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
  FUN_0121c688(&local_70,auStack_90);
  local_58 = local_78;
  local_60 = local_80;
  local_80 = (void *)0x0;
  local_78 = 0;
                    /* try { // try from 00c5fa88 to 00c5fa8f has its CatchHandler @ 00c5fd88 */
  plVar2 = operator_new(0x60);
  plVar2[1] = 0;
  plVar2[2] = 0;
  *plVar2 = (long)&PTR_FUN_013cc770;
                    /* try { // try from 00c5faac to 00c5fac3 has its CatchHandler @ 00c5fd18 */
  FUN_0121c350(plVar2 + 3,&local_70,0,0x7fffffff);
                    /* try { // try from 00c5facc to 00c5facf has its CatchHandler @ 00c5fd08 */
  FUN_0078413c(plVar2 + 5,&local_60);
  plVar2[10] = 0;
  plVar2[0xb] = 0;
  plVar2[7] = 0;
  plVar2[8] = 0;
  *(undefined1 *)(plVar2 + 9) = 0;
  if ((int)local_58 != 0) {
    iVar1 = (int)local_58 + -1;
    local_58 = CONCAT44(local_58._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_60 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar5 = (long)(int)local_58;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_60 + (lVar5 + -1) * 0x10));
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
      lVar5 = (long)(int)local_78;
      local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
      local_78 = CONCAT44(local_78._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_80 + (lVar5 + -1) * 0x10));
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
                    /* try { // try from 00c5fbe0 to 00c5fbe7 has its CatchHandler @ 00c5fd00 */
  (**(code **)(*plVar2 + 0x40))(plVar2);
  local_b0 = 0;
  uStack_a8 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
  local_c0 = &PTR_LAB_013e1248;
  uStack_b8 = 0;
  local_70 = DAT_014693a0;
                    /* try { // try from 00c5fc14 to 00c5fc67 has its CatchHandler @ 00c5fdc4 */
  local_98 = (long *)&local_c0;
  lVar5 = FUN_00876e70(plVar2 + 10,&local_70);
  plVar3 = *(long **)(lVar5 + 0x28);
  if (plVar3 != local_98) {
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x18))(plVar3,lVar5);
      *(undefined8 *)(lVar5 + 0x28) = 0;
    }
    if (local_98 == (long *)0x0) goto LAB_00c5fc88;
    uVar4 = (**(code **)(*local_98 + 8))(local_98,lVar5);
    *(undefined8 *)(lVar5 + 0x28) = uVar4;
    plVar3 = local_98;
  }
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00c5fc7c to 00c5fc83 has its CatchHandler @ 00c5fcd0 */
    (**(code **)(*plVar3 + 0x18))(plVar3,&local_c0);
    local_98 = (long *)0x0;
  }
LAB_00c5fc88:
                    /* try { // try from 00c5fc90 to 00c5fc97 has its CatchHandler @ 00c5fcd4 */
  local_38 = plVar2;
  FUN_00c601d8(*param_1,&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  local_38 = (long *)0xffffffffffffffff;
  FUN_00659a04();
  return;
}

