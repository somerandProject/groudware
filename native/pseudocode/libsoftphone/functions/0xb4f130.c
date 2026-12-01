// rea decompile_all
// name: FUN_00b4f130
// address: 0xb4f130
// body: available
// range: 0xb4f130-0xb4f547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b4f130(undefined8 param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long local_100;
  undefined4 local_f8;
  undefined1 auStack_f0 [16];
  void *local_e0;
  undefined8 local_d8;
  undefined1 auStack_d0 [16];
  void *local_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  void *local_a0;
  undefined8 local_98;
  long local_90;
  undefined8 local_88;
  void *local_80;
  undefined8 local_78;
  undefined1 auStack_70 [48];
  char *local_40;
  undefined4 local_38;
  
  FUN_0122c3b8(auStack_70);
                    /* try { // try from 00b4f154 to 00b4f15b has its CatchHandler @ 00b4f5e0 */
  FUN_00c71034(auStack_d0);
  local_38 = 0xb;
  local_40 = "provisioned";
                    /* try { // try from 00b4f170 to 00b4f17b has its CatchHandler @ 00b4f5c4 */
  FUN_00963450(auStack_d0,&local_40);
  local_b0 = local_a4;
  local_a8 = 0;
  local_a4[0] = 0;
  FUN_0121c688(&local_b0,auStack_d0);
  local_98 = local_b8;
  local_a0 = local_c0;
  local_c0 = (void *)0x0;
  local_b8 = 0;
  local_40 = "tones.xml";
  local_38 = 9;
                    /* try { // try from 00b4f1c4 to 00b4f1cf has its CatchHandler @ 00b4f5a8 */
  FUN_00963450(&local_b0,&local_40);
  local_90 = (long)&local_88 + 4;
  local_88 = (ulong)local_88._5_3_ << 0x28;
  FUN_0121c688(&local_90,&local_b0);
  local_78 = local_98;
  local_80 = local_a0;
  local_a0 = (void *)0x0;
  local_98 = 0;
                    /* try { // try from 00b4f204 to 00b4f20f has its CatchHandler @ 00b4f590 */
  uVar2 = FUN_01229398(auStack_70,&local_90);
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
  local_80 = (void *)0xffffffffffffffff;
  local_78 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_90);
  if ((int)local_98 != 0) {
    iVar1 = (int)local_98 + -1;
    local_98 = CONCAT44(local_98._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_a0 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_98;
      local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
      local_98 = CONCAT44(local_98._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_a0 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_98._4_4_ != 0) {
    memset(local_a0,0,(long)local_98._4_4_ << 4);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  local_98 = 0x3fffffff7fffffff;
  local_a0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_b0);
  if ((int)local_b8 != 0) {
    iVar1 = (int)local_b8 + -1;
    local_b8 = CONCAT44(local_b8._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_c0 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_b8;
      local_b8._4_4_ = (int)((ulong)local_b8 >> 0x20);
      local_b8 = CONCAT44(local_b8._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_c0 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_b8._4_4_ != 0) {
    memset(local_c0,0,(long)local_b8._4_4_ << 4);
  }
  if (local_c0 != (void *)0x0) {
    operator_delete__(local_c0);
  }
  local_b8 = 0x3fffffff7fffffff;
  local_c0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_d0);
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 00b4f388 to 00b4f38f has its CatchHandler @ 00b4f57c */
    FUN_00c70fdc(auStack_f0);
    local_38 = 0x11;
    local_40 = "tonesDefaults.xml";
                    /* try { // try from 00b4f3a4 to 00b4f3af has its CatchHandler @ 00b4f560 */
    FUN_00963450(auStack_f0,&local_40);
    local_90 = (long)&local_88 + 4;
    local_88 = local_88 & 0xffffff0000000000;
    FUN_0121c688(&local_90,auStack_f0);
    local_78 = local_d8;
    local_80 = local_e0;
    local_e0 = (void *)0x0;
    local_d8 = 0;
                    /* try { // try from 00b4f3e4 to 00b4f3ef has its CatchHandler @ 00b4f548 */
    uVar2 = FUN_01229398(auStack_70,&local_90);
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
    FUN_0121c4d4(&local_90);
    if ((int)local_d8 != 0) {
      iVar1 = (int)local_d8 + -1;
      local_d8 = CONCAT44(local_d8._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_e0 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar3 = (long)(int)local_d8;
        local_d8._4_4_ = (int)((ulong)local_d8 >> 0x20);
        local_d8 = CONCAT44(local_d8._4_4_,(int)(lVar3 + -1));
        FUN_0121c4d4((void *)((long)local_e0 + (lVar3 + -1) * 0x10));
      }
    }
    if (local_d8._4_4_ != 0) {
      memset(local_e0,0,(long)local_d8._4_4_ << 4);
    }
    if (local_e0 != (void *)0x0) {
      operator_delete__(local_e0);
    }
    local_d8 = 0x3fffffff7fffffff;
    local_e0 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(auStack_f0);
    if ((uVar2 & 1) == 0) {
      uVar4 = 0;
      goto LAB_00b4f524;
    }
  }
  local_f8 = 0;
  local_100 = (long)&local_88 + 4;
  local_88 = 0;
                    /* try { // try from 00b4f500 to 00b4f50f has its CatchHandler @ 00b4f580 */
  local_90 = local_100;
  FUN_00b4f5f4(param_1,auStack_70,&local_100);
  FUN_0121c4d4(&local_90);
  uVar4 = 1;
LAB_00b4f524:
  FUN_0122c6f4(auStack_70);
  return uVar4;
}

