// rea decompile_all
// name: FUN_00bb6fd4
// address: 0xbb6fd4
// body: available
// range: 0xbb6fd4-0xbb757f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb6fd4(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined4 *__s1;
  int iVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 *local_110;
  undefined4 local_108;
  undefined1 auStack_100 [16];
  void *local_f0;
  ulong local_e8;
  void *local_e0;
  undefined8 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined **local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined3 uStack_9c;
  undefined ***local_98;
  undefined **local_90;
  undefined1 local_88 [5];
  uint3 uStack_83;
  void *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  undefined **local_60;
  undefined8 local_58;
  
  iVar2 = *(int *)(param_3 + 1);
  __n = (size_t)iVar2;
  __s1 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    __s1 = (undefined4 *)*param_3;
  }
  if ((iVar2 == DAT_0141b518) &&
     ((DAT_0141b518 == 0 || (iVar1 = memcmp(__s1,PTR_DAT_0141b510,(long)DAT_0141b518), iVar1 == 0)))
     ) {
    uVar7 = *(undefined8 *)(param_2 + 0x138);
    uVar6 = *(undefined8 *)(param_2 + 0x118);
    local_98 = &local_c0;
    local_a0 = 0;
    uStack_9c = 0;
    local_c0 = &PTR_LAB_013dc840;
    uStack_a8 = 1;
    local_b0 = 0x10;
    local_b8 = uVar7;
                    /* try { // try from 00bb7158 to 00bb715f has its CatchHandler @ 00bb76d8 */
    pvVar3 = operator_new(0x2f0);
    local_68 = &local_90;
    uStack_6c = 0;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013dc840;
    uStack_78 = 1;
    local_80 = (void *)0x10;
    local_98 = (undefined ***)0x0;
                    /* try { // try from 00bb7184 to 00bb718f has its CatchHandler @ 00bb76a4 */
    _local_88 = uVar7;
    FUN_00bfb090(pvVar3,uVar6,&local_90);
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00bb71a0 to 00bb71a7 has its CatchHandler @ 00bb7658 */
      (*(code *)(*local_68)[3])(local_68,&local_90);
    }
    *param_1 = pvVar3;
    if (local_98 == (undefined ***)0x0) {
      return;
    }
                    /* try { // try from 00bb71bc to 00bb71c3 has its CatchHandler @ 00bb7654 */
    (**(code **)((long)*local_98 + 0x18))(local_98,&local_c0);
    return;
  }
  if ((iVar2 == DAT_0141b218) &&
     ((iVar2 == 0 || (iVar1 = memcmp(__s1,PTR_DAT_0141b210,__n), iVar1 == 0)))) {
    uVar7 = *(undefined8 *)(param_2 + 0x138);
    uVar6 = *(undefined8 *)(param_2 + 0x118);
    local_98 = &local_c0;
    local_a0 = 0;
    uStack_9c = 0;
    local_c0 = &PTR_LAB_013dc880;
    uStack_a8 = 1;
    local_b0 = 0x18;
    local_b8 = uVar7;
                    /* try { // try from 00bb71fc to 00bb7203 has its CatchHandler @ 00bb7690 */
    pvVar3 = operator_new(0x300);
    local_68 = &local_90;
    uStack_6c = 0;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013dc880;
    uStack_78 = 1;
    local_80 = (void *)0x18;
    local_98 = (undefined ***)0x0;
                    /* try { // try from 00bb7228 to 00bb7233 has its CatchHandler @ 00bb765c */
    _local_88 = uVar7;
    FUN_00b08474(pvVar3,uVar6,&local_90);
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00bb7244 to 00bb724b has its CatchHandler @ 00bb763c */
      (*(code *)(*local_68)[3])(local_68,&local_90);
    }
    *param_1 = pvVar3;
    if (local_98 == (undefined ***)0x0) {
      return;
    }
                    /* try { // try from 00bb7260 to 00bb7267 has its CatchHandler @ 00bb7638 */
    (**(code **)((long)*local_98 + 0x18))(local_98,&local_c0);
    return;
  }
  if ((iVar2 == DAT_0141b0c8) &&
     ((iVar2 == 0 || (iVar1 = memcmp(__s1,PTR_s_office365_0141b0c0,__n), iVar1 == 0)))) {
    uVar6 = FUN_009a4398(*(undefined8 *)(param_2 + 0x780));
    pvVar3 = operator_new(0x298);
                    /* try { // try from 00bb7284 to 00bb728b has its CatchHandler @ 00bb7640 */
    FUN_009ba1b8(pvVar3,uVar6);
LAB_00bb72b0:
    *param_1 = pvVar3;
    return;
  }
  if ((iVar2 == DAT_0141b0b8) &&
     ((iVar2 == 0 || (iVar1 = memcmp(__s1,PTR_s_google_0141b0b0,__n), iVar1 == 0)))) {
    uVar6 = FUN_009a429c(*(undefined8 *)(param_2 + 0x780));
    pvVar3 = operator_new(0x228);
                    /* try { // try from 00bb72a8 to 00bb72af has its CatchHandler @ 00bb7634 */
    FUN_009a65b0(pvVar3,uVar6);
    goto LAB_00bb72b0;
  }
  if ((iVar2 == DAT_0141b208) &&
     ((iVar2 == 0 || (iVar1 = memcmp(__s1,PTR_s_broadsoft_0141b200,__n), iVar1 == 0)))) {
    uVar7 = *(undefined8 *)(param_2 + 0x138);
    uVar6 = *(undefined8 *)(param_2 + 0x118);
    local_98 = &local_c0;
    local_a0 = 0;
    uStack_9c = 0;
    local_c0 = &PTR_LAB_013dc8c0;
    uStack_a8 = 1;
    local_b0 = 0x20;
    local_b8 = uVar7;
                    /* try { // try from 00bb7308 to 00bb730f has its CatchHandler @ 00bb7620 */
    pvVar3 = operator_new(0x328);
    local_68 = &local_90;
    uStack_6c = 0;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013dc8c0;
    uStack_78 = 1;
    local_80 = (void *)0x20;
    local_98 = (undefined ***)0x0;
                    /* try { // try from 00bb7334 to 00bb733f has its CatchHandler @ 00bb75ec */
    _local_88 = uVar7;
    FUN_00b064a8(pvVar3,uVar6,&local_90);
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00bb7350 to 00bb7357 has its CatchHandler @ 00bb7590 */
      (*(code *)(*local_68)[3])(local_68,&local_90);
    }
    *param_1 = pvVar3;
    if (local_98 == (undefined ***)0x0) {
      return;
    }
                    /* try { // try from 00bb736c to 00bb7373 has its CatchHandler @ 00bb758c */
    (**(code **)((long)*local_98 + 0x18))(local_98,&local_c0);
    return;
  }
  if ((iVar2 != DAT_0141b528) ||
     ((iVar2 != 0 && (iVar2 = memcmp(__s1,PTR_s_mockup_0141b520,__n), iVar2 != 0)))) {
    *param_1 = 0;
    return;
  }
  local_c8 = 0;
  local_d0 = (undefined4 *)local_c4;
  local_c4[0] = 0;
  local_e0 = (void *)0x0;
  local_d8 = 0;
                    /* try { // try from 00bb7390 to 00bb7397 has its CatchHandler @ 00bb75d0 */
  FUN_00c70fdc(auStack_100);
  local_b8._0_4_ = 0x13;
  local_c0 = (undefined **)0x29fca5;
                    /* try { // try from 00bb73ac to 00bb73bb has its CatchHandler @ 00bb75b8 */
  FUN_00963450(auStack_100,&local_c0);
  local_90 = (undefined **)(local_88 + 4);
  _local_88 = (ulong)uStack_83 << 0x28;
  FUN_0121c688(&local_90,auStack_100);
  local_80 = local_f0;
  uStack_78 = local_e8;
  local_f0 = (void *)0xffffffffffffffff;
  local_e8 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_100);
  local_60 = (undefined **)((long)&local_58 + 4);
  local_58 = 0;
                    /* try { // try from 00bb7418 to 00bb7423 has its CatchHandler @ 00bb7598 */
  FUN_010816cc(&local_90,&local_60,uStack_78 & 0xffffffff);
  local_c0 = (undefined **)&DAT_002bc31a;
  if (local_60 != (undefined **)0x0) {
    local_c0 = local_60;
  }
  local_b8 = CONCAT44(local_b8._4_4_,(undefined4)local_58);
                    /* try { // try from 00bb743c to 00bb7447 has its CatchHandler @ 00bb7594 */
  uVar4 = FUN_0107fb68(&local_c0,&local_d0);
  FUN_0121c4d4(&local_60);
  if ((uVar4 & 1) != 0) {
    local_110 = &DAT_002bc31a;
    if (local_d0 != (undefined4 *)0x0) {
      local_110 = local_d0;
    }
    local_108 = local_c8;
                    /* try { // try from 00bb7470 to 00bb747f has its CatchHandler @ 00bb7584 */
    uVar4 = FUN_01097108(&local_e0,&local_110,0);
    if ((uVar4 & 1) != 0) {
                    /* try { // try from 00bb7484 to 00bb748f has its CatchHandler @ 00bb7580 */
      FUN_00bb772c(&local_c0,&local_e0);
      *param_1 = local_c0;
      goto LAB_00bb74a0;
    }
  }
  *param_1 = 0;
LAB_00bb74a0:
  if ((int)uStack_78 != 0) {
    iVar2 = (int)uStack_78 + -1;
    uStack_78 = CONCAT44(uStack_78._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_80 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar5 = (long)(int)uStack_78;
      uStack_78._4_4_ = (int)(uStack_78 >> 0x20);
      uStack_78 = CONCAT44(uStack_78._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_80 + (lVar5 + -1) * 0x10));
    }
  }
  if (uStack_78._4_4_ != 0) {
    memset(local_80,0,(long)uStack_78._4_4_ << 4);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  uStack_78 = 0x3fffffff7fffffff;
  local_80 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_90);
  if ((int)local_d8 != 0) {
    iVar2 = (int)local_d8;
    while( true ) {
      iVar2 = iVar2 + -1;
      iVar1 = (int)local_d8 + -1;
      local_d8 = CONCAT44(local_d8._4_4_,iVar1);
                    /* try { // try from 00bb7538 to 00bb753b has its CatchHandler @ 00bb76ec */
      FUN_01096c14((void *)((long)local_e0 + (long)iVar1 * 0x18));
      if (iVar2 == 0) break;
    }
  }
  if (local_d8._4_4_ != 0) {
    memset(local_e0,0,(long)local_d8._4_4_ * 0x18);
  }
  if (local_e0 != (void *)0x0) {
    operator_delete__(local_e0);
  }
  FUN_0121c4d4(&local_d0);
  return;
}

