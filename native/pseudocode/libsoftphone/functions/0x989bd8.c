// rea decompile_all
// name: FUN_00989bd8
// address: 0x989bd8
// body: available
// range: 0x989bd8-0x98a087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00989bd8(long param_1)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined **local_180;
  undefined ***local_178;
  undefined8 local_170;
  undefined7 uStack_168;
  undefined1 local_161;
  undefined7 uStack_160;
  long *local_158;
  undefined **local_150;
  undefined1 **local_148;
  undefined1 ***local_140;
  void **local_138;
  undefined4 uStack_130;
  undefined3 uStack_12c;
  undefined ***local_128;
  undefined8 local_120;
  undefined1 *local_118;
  undefined4 local_110;
  undefined1 local_10c [4];
  undefined4 local_108;
  void *local_100;
  undefined8 uStack_f8;
  void *local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  undefined **local_c8;
  undefined4 local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 **local_98;
  undefined1 auStack_90 [16];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  
  local_150 = (undefined **)&DAT_0028a274;
  local_148 = (undefined1 **)CONCAT44(local_148._4_4_,1);
  FUN_0121c414(&local_180,&local_150);
  local_98 = &local_80;
                    /* try { // try from 00989c34 to 00989c47 has its CatchHandler @ 0098a0a0 */
  FUN_0121c350(auStack_90,&local_180,0,0x7fffffff);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c4d4(&local_180);
  local_a0 = 0;
  local_9c[0] = 0;
  local_b8 = (void *)0x0;
  local_b0 = 0;
  local_a8 = local_9c;
  uStack_12c = 0;
  uStack_130 = 0;
  local_128 = &local_150;
  local_150 = &PTR_FUN_013cfe48;
  local_148 = &local_a8;
  local_140 = &local_98;
  local_138 = &local_b8;
  if ((int)DAT_0145a320 < 1) {
LAB_00989cec:
                    /* try { // try from 00989cf4 to 00989cff has its CatchHandler @ 0098a09c */
    (*(code *)(*local_128)[3])(local_128,&local_150);
  }
  else {
    lVar7 = 0;
    lVar8 = 0x10;
    do {
                    /* try { // try from 00989cc8 to 00989ccf has its CatchHandler @ 0098a0cc */
      (*(code *)**local_128)(local_128,*(undefined8 *)(DAT_0145a318 + lVar8));
      lVar7 = lVar7 + 1;
      lVar8 = lVar8 + 0x18;
    } while (lVar7 < (int)DAT_0145a320);
    if (local_128 != (undefined ***)0x0) goto LAB_00989cec;
  }
  if ((int)local_b0 == 0) goto LAB_0098a024;
  local_d0 = 0x36;
  local_d8 = "SELECT streamKey FROM Streams WHERE streamKey IN (%{})";
                    /* try { // try from 00989d1c to 00989d2b has its CatchHandler @ 0098a094 */
  FUN_00652d10(&local_c8,&local_d8,&local_a8);
  local_118 = local_10c;
  local_138 = (void **)0x0;
  local_128 = (undefined ***)0x0;
  local_120 = 0;
  local_150 = (undefined **)0x0;
  local_148 = (undefined1 **)0x0;
  local_140 = (undefined1 ***)((ulong)local_140 & 0xffffffff00000000);
  local_180 = (undefined **)&DAT_002bc31a;
  if (local_c8 != (undefined **)0x0) {
    local_180 = local_c8;
  }
  local_110 = 0;
  local_10c[0] = 0;
  local_108 = 0;
  uStack_f8 = 0;
  local_100 = (void *)0x0;
  local_e8 = 0;
  local_f0 = (void *)0x0;
  local_e0 = 0;
  local_178 = (undefined ***)CONCAT44(local_178._4_4_,local_c0);
                    /* try { // try from 00989d84 to 00989d97 has its CatchHandler @ 0098a08c */
  uVar3 = FUN_00b68814(param_1 + 0xa8,&local_180,&LAB_00985104,&local_150);
  if ((uVar3 & 1) != 0) {
    local_170 = 0;
    uStack_168 = 0;
    local_161 = 0;
    uStack_160 = 0;
    local_180 = &PTR_FUN_013cfe88;
    local_178 = &local_150;
    local_158 = (long *)&local_180;
    if ((int)DAT_0145a320 < 1) {
LAB_00989e04:
                    /* try { // try from 00989e0c to 00989e13 has its CatchHandler @ 0098a088 */
      (**(code **)(*local_158 + 0x18))(local_158,&local_180);
    }
    else {
      lVar7 = 0;
      lVar8 = 0x10;
      do {
                    /* try { // try from 00989de4 to 00989de7 has its CatchHandler @ 0098a0ac */
        (**(code **)*local_158)(local_158,*(undefined8 *)(DAT_0145a318 + lVar8));
        lVar7 = lVar7 + 1;
        lVar8 = lVar8 + 0x18;
      } while (lVar7 < (int)DAT_0145a320);
      if (local_158 != (long *)0x0) goto LAB_00989e04;
    }
    uVar1 = DAT_0145a320;
    lVar7 = DAT_0145a318;
    uVar4 = 0;
    if (DAT_0145a320 != 0) {
      uVar3 = (ulong)DAT_0145a320;
      lVar8 = DAT_0145a318;
      do {
        if (*(int *)(*(long *)(lVar8 + 0x10) + 100) != 3) {
          lVar6 = lVar7 + (long)(int)uVar4 * 0x18;
          uVar4 = uVar4 + 1;
          FUN_0121cd54(lVar6,lVar8,0,0x7fffffff);
          *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(lVar8 + 0x10);
        }
        uVar3 = uVar3 - 1;
        lVar8 = lVar8 + 0x18;
      } while (uVar3 != 0);
    }
    if (uVar1 != uVar4) {
      iVar5 = uVar4 - uVar1;
      do {
        lVar7 = (long)(int)DAT_0145a320;
        DAT_0145a320 = (uint)(lVar7 + -1);
        FUN_0121c4d4(DAT_0145a318 + (lVar7 + -1) * 0x18);
        bVar2 = iVar5 != -1;
        iVar5 = iVar5 + 1;
      } while (bVar2);
    }
  }
  if ((int)local_e8 != 0) {
    iVar5 = (int)local_e8 + -1;
    local_e8 = CONCAT44(local_e8._4_4_,iVar5);
    FUN_0121c4d4((void *)((long)local_f0 + (long)iVar5 * 0x10));
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar7 = (long)(int)local_e8;
      local_e8._4_4_ = (int)((ulong)local_e8 >> 0x20);
      local_e8 = CONCAT44(local_e8._4_4_,(int)(lVar7 + -1));
      FUN_0121c4d4((void *)((long)local_f0 + (lVar7 + -1) * 0x10));
    }
  }
  if (local_e8._4_4_ != 0) {
    memset(local_f0,0,(long)local_e8._4_4_ << 4);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete__(local_f0);
  }
  local_f0 = (void *)0xffffffffffffffff;
  local_e8 = 0x3fffffff7fffffff;
  if ((int)uStack_f8 != 0) {
    iVar5 = (int)uStack_f8 + -1;
    uStack_f8 = CONCAT44(uStack_f8._4_4_,iVar5);
    FUN_0121c4d4((long)local_100 + (long)iVar5 * 0x18 + 8);
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar7 = (long)(int)uStack_f8;
      uStack_f8._4_4_ = (int)((ulong)uStack_f8 >> 0x20);
      uStack_f8 = CONCAT44(uStack_f8._4_4_,(int)(lVar7 + -1));
      FUN_0121c4d4((long)local_100 + (lVar7 + -1) * 0x18 + 8);
    }
  }
  if (uStack_f8._4_4_ != 0) {
    memset(local_100,0,(long)uStack_f8._4_4_ * 0x18);
  }
  if (local_100 != (void *)0x0) {
    operator_delete__(local_100);
  }
  uStack_f8 = 0x3fffffff7fffffff;
  local_100 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_118);
  uVar4 = local_120._4_4_;
  lVar7 = (long)(int)local_120._4_4_;
  local_120 = (ulong)local_120._4_4_ << 0x20;
  if (uVar4 != 0) {
    memset(local_128,0,lVar7 << 3);
  }
  if (local_128 != (undefined ***)0x0) {
    operator_delete__(local_128);
  }
  FUN_0121c4d4(&local_c8);
  if ((int)local_b0 != 0) {
    iVar5 = (int)local_b0 + -1;
    local_b0 = CONCAT44(local_b0._4_4_,iVar5);
    FUN_0121c4d4((void *)((long)local_b8 + (long)iVar5 * 0x10));
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar7 = (long)(int)local_b0;
      local_b0._4_4_ = (int)((ulong)local_b0 >> 0x20);
      local_b0 = CONCAT44(local_b0._4_4_,(int)(lVar7 + -1));
      FUN_0121c4d4((void *)((long)local_b8 + (lVar7 + -1) * 0x10));
    }
  }
LAB_0098a024:
  if (local_b0._4_4_ != 0) {
    memset(local_b8,0,(long)local_b0._4_4_ << 4);
  }
  if (local_b8 != (void *)0x0) {
    operator_delete__(local_b8);
  }
  FUN_0121c4d4(&local_a8);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(auStack_90);
  return;
}

