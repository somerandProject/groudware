// rea decompile_all
// name: FUN_0098a104
// address: 0x98a104
// body: available
// range: 0x98a104-0x98a53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098a104(long param_1)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined **local_160;
  void **local_158;
  long local_150;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined7 uStack_140;
  long *local_138;
  undefined **local_130;
  undefined1 **local_128;
  undefined1 ***local_120;
  void **local_118;
  undefined4 uStack_110;
  undefined3 uStack_10c;
  undefined ***local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined1 local_ec [4];
  undefined4 local_e8;
  void *local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined **local_a8;
  undefined4 local_a0;
  void *local_98;
  undefined8 local_90;
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined1 **local_78;
  undefined1 auStack_70 [16];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  
  local_130 = (undefined **)&DAT_0028a274;
  local_128 = (undefined1 **)CONCAT44(local_128._4_4_,1);
  FUN_0121c414(&local_160,&local_130);
  local_78 = &local_60;
                    /* try { // try from 0098a15c to 0098a16f has its CatchHandler @ 0098a558 */
  FUN_0121c350(auStack_70,&local_160,0,0x7fffffff);
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c4d4(&local_160);
  local_80 = 0;
  local_7c[0] = 0;
  local_98 = (void *)0x0;
  local_90 = 0;
  local_88 = local_7c;
  uStack_10c = 0;
  uStack_110 = 0;
  local_108 = &local_130;
  local_130 = &PTR_FUN_013cfec8;
  local_128 = &local_88;
  local_120 = &local_78;
  local_118 = &local_98;
  if ((int)DAT_0145a330 < 1) {
LAB_0098a214:
                    /* try { // try from 0098a21c to 0098a227 has its CatchHandler @ 0098a554 */
    (*(code *)(*local_108)[3])(local_108,&local_130);
  }
  else {
    lVar6 = 0;
    lVar7 = 8;
    do {
                    /* try { // try from 0098a1f0 to 0098a1f7 has its CatchHandler @ 0098a584 */
      (*(code *)**local_108)(local_108,*(undefined8 *)(DAT_0145a328 + lVar7));
      lVar6 = lVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (lVar6 < (int)DAT_0145a330);
    if (local_108 != (undefined ***)0x0) goto LAB_0098a214;
  }
  if ((int)local_90 == 0) goto LAB_0098a4dc;
  local_b0 = 0x31;
  local_b8 = "SELECT eventId FROM Events WHERE eventId IN (%{})";
                    /* try { // try from 0098a244 to 0098a253 has its CatchHandler @ 0098a54c */
  FUN_00652d10(&local_a8,&local_b8,&local_88);
  local_f8 = local_ec;
  local_118 = (void **)0x0;
  local_108 = (undefined ***)0x0;
  local_100 = 0;
  local_130 = (undefined **)0x0;
  local_128 = (undefined1 **)0x0;
  local_120 = (undefined1 ***)((ulong)local_120 & 0xffffffff00000000);
  local_160 = (undefined **)&DAT_002bc31a;
  if (local_a8 != (undefined **)0x0) {
    local_160 = local_a8;
  }
  local_f0 = 0;
  local_ec[0] = 0;
  local_e8 = 0;
  uStack_d8 = 0;
  local_e0 = (void *)0x0;
  local_c8 = 0;
  local_d0 = (void *)0x0;
  local_c0 = 0;
  local_158 = (void **)CONCAT44(local_158._4_4_,local_a0);
                    /* try { // try from 0098a2ac to 0098a2bf has its CatchHandler @ 0098a544 */
  uVar3 = FUN_00b68814(param_1 + 0xa8,&local_160,&LAB_009898f0,&local_130);
  if ((uVar3 & 1) != 0) {
    uStack_140 = 0;
    local_150 = param_1;
    uStack_148 = 0;
    local_141 = 0;
    local_160 = &PTR_FUN_013cff08;
    local_158 = &local_98;
    local_138 = (long *)&local_160;
    if ((int)DAT_0145a330 < 1) {
LAB_0098a32c:
                    /* try { // try from 0098a334 to 0098a33b has its CatchHandler @ 0098a540 */
      (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    }
    else {
      lVar6 = 0;
      lVar7 = 8;
      do {
                    /* try { // try from 0098a30c to 0098a30f has its CatchHandler @ 0098a564 */
        (**(code **)*local_138)(local_138,*(undefined8 *)(DAT_0145a328 + lVar7));
        lVar6 = lVar6 + 1;
        lVar7 = lVar7 + 0x10;
      } while (lVar6 < (int)DAT_0145a330);
      if (local_138 != (long *)0x0) goto LAB_0098a32c;
    }
    uVar2 = DAT_0145a330;
    lVar6 = DAT_0145a328;
    if (DAT_0145a330 == 0) {
      DAT_0145a330 = 0;
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      uVar3 = (ulong)DAT_0145a330;
      plVar5 = (long *)(DAT_0145a328 + 8);
      do {
        if (*(int *)(*plVar5 + 0xa0) != 3) {
          lVar7 = plVar5[-1];
          plVar1 = (long *)(lVar6 + (long)iVar4 * 0x10);
          plVar1[1] = *plVar5;
          *plVar1 = lVar7;
          iVar4 = iVar4 + 1;
        }
        uVar3 = uVar3 - 1;
        plVar5 = plVar5 + 2;
      } while (uVar3 != 0);
    }
    DAT_0145a330 = (DAT_0145a330 - uVar2) + iVar4;
  }
  if ((int)local_c8 != 0) {
    iVar4 = (int)local_c8 + -1;
    local_c8 = CONCAT44(local_c8._4_4_,iVar4);
    FUN_0121c4d4((void *)((long)local_d0 + (long)iVar4 * 0x10));
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      lVar6 = (long)(int)local_c8;
      local_c8._4_4_ = (int)((ulong)local_c8 >> 0x20);
      local_c8 = CONCAT44(local_c8._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_d0 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_c8._4_4_ != 0) {
    memset(local_d0,0,(long)local_c8._4_4_ << 4);
  }
  if (local_d0 != (void *)0x0) {
    operator_delete__(local_d0);
  }
  local_d0 = (void *)0xffffffffffffffff;
  local_c8 = 0x3fffffff7fffffff;
  if ((int)uStack_d8 != 0) {
    iVar4 = (int)uStack_d8 + -1;
    uStack_d8 = CONCAT44(uStack_d8._4_4_,iVar4);
    FUN_0121c4d4((long)local_e0 + (long)iVar4 * 0x18 + 8);
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      lVar6 = (long)(int)uStack_d8;
      uStack_d8._4_4_ = (int)((ulong)uStack_d8 >> 0x20);
      uStack_d8 = CONCAT44(uStack_d8._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((long)local_e0 + (lVar6 + -1) * 0x18 + 8);
    }
  }
  if (uStack_d8._4_4_ != 0) {
    memset(local_e0,0,(long)uStack_d8._4_4_ * 0x18);
  }
  if (local_e0 != (void *)0x0) {
    operator_delete__(local_e0);
  }
  uStack_d8 = 0x3fffffff7fffffff;
  local_e0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_f8);
  uVar2 = local_100._4_4_;
  lVar6 = (long)(int)local_100._4_4_;
  local_100 = (ulong)local_100._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_108,0,lVar6 << 3);
  }
  if (local_108 != (undefined ***)0x0) {
    operator_delete__(local_108);
  }
  FUN_0121c4d4(&local_a8);
LAB_0098a4dc:
  uVar2 = local_90._4_4_;
  lVar6 = (long)(int)local_90._4_4_;
  local_90 = (ulong)local_90._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_98,0,lVar6 << 3);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_70);
  return;
}

