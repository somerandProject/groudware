// rea decompile_all
// name: FUN_0091c848
// address: 0x91c848
// body: available
// range: 0x91c848-0x91ce4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0091c848(long param_1,long *param_2,undefined8 *param_3,ulong param_4,long param_5)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  code *pcVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  long *plVar16;
  undefined4 *puVar17;
  long lVar18;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined7 uStack_140;
  long *local_138;
  byte *local_130;
  undefined8 uStack_128;
  undefined4 *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long *local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined8 uStack_68;
  
  local_130 = (byte *)*param_3;
  uStack_128 = CONCAT44(uStack_128._4_4_,*(undefined4 *)(param_3 + 1));
  lVar18 = DAT_014693a0[0xfc];
  FUN_0121c414(&local_70,&local_130);
                    /* try { // try from 0091c8a8 to 0091c8b3 has its CatchHandler @ 0091ce9c */
  lVar18 = FUN_00adeca4(lVar18,&local_70);
  FUN_0121c4d4(&local_70);
  if (lVar18 == 0) {
    return false;
  }
  iVar7 = (**(code **)(*DAT_014693a0 + 0x3a0))();
  if (iVar7 == 0) {
    local_d8 = (long *)*param_2;
    plVar10 = *(long **)(param_1 + 0x38);
    if (local_d8 != (long *)0x0) {
      *(int *)((long)local_d8 + 0xa4) = *(int *)((long)local_d8 + 0xa4) + 1;
    }
                    /* try { // try from 0091c928 to 0091c92f has its CatchHandler @ 0091ce6c */
    (**(code **)(*plVar10 + 0x68))(plVar10,&local_d8);
    plVar10 = local_d8;
    if (local_d8 != (long *)0x0) {
      if ((int)local_d8[0x14] - 1U < 2) {
                    /* try { // try from 0091c948 to 0091c94f has its CatchHandler @ 0091ce54 */
        FUN_0096ea60(local_d8);
      }
      iVar7 = *(int *)((long)plVar10 + 0xa4);
      iVar5 = iVar7 + -1;
      *(int *)((long)plVar10 + 0xa4) = iVar5;
      if (iVar5 == 0 || iVar7 < 1) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
  }
  else {
    uVar8 = (**(code **)(*(long *)DAT_014693a0[0xfc] + 0x18))((long *)DAT_014693a0[0xfc],lVar18);
    if ((uVar8 & 1) == 0) {
      pcVar11 = *(code **)(**(long **)(param_1 + 0x38) + 0x50);
      goto LAB_0091cb2c;
    }
  }
  (**(code **)(*(long *)(DAT_014693a0[0x26] + 0x22a0) + 0x18))
            (&local_130,DAT_014693a0[0x26] + 0x22a0);
  uVar12 = (uint)uStack_128;
  if (1 < (int)(uint)uStack_128) {
    uVar12 = 2;
  }
  uVar8 = (ulong)uVar12;
  if (uVar12 == 0) {
LAB_0091ca1c:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)uStack_128) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)uStack_128 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_0091ca30;
  }
  else {
    pbVar13 = local_130;
    pbVar14 = &DAT_00278081;
    do {
      uVar8 = uVar8 - 1;
      bVar3 = *pbVar13;
      bVar4 = *pbVar14;
      uVar12 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar12 = (uint)bVar3;
      }
      uVar15 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar15 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar15 <= uVar12) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar12 != uVar15) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar14 = pbVar14 + 1, uVar8 != 0));
    if (*pcVar2 == '\0') goto LAB_0091ca1c;
LAB_0091ca30:
    if ((((uint)uStack_128 != 1) || (*local_130 != 0x31)) &&
       (uVar8 = (**(code **)(*(long *)DAT_014693a0[0xd6] + 0x50))(), (uVar8 & 1) == 0)) {
      pcVar11 = *(code **)(**(long **)(param_1 + 0x38) + 0x58);
      goto LAB_0091cb2c;
    }
  }
  if (*(char *)(lVar18 + 0xa30) != '\0') {
    uStack_e8 = param_3[1];
    local_f0 = *param_3;
    uVar8 = FUN_00adc300(DAT_014693a0[0xfc],&local_f0);
    if ((uVar8 & 1) == 0) {
      pcVar11 = *(code **)(**(long **)(param_1 + 0x38) + 0x70);
LAB_0091cb2c:
      (*pcVar11)();
      return false;
    }
  }
  local_100 = (undefined4 *)0x0;
  local_f8._0_4_ = 0;
  local_f8._4_4_ = 0;
                    /* try { // try from 0091ca98 to 0091cb0b has its CatchHandler @ 0091ce94 */
  if (((param_4 & 0xff) != 0) &&
     (uVar8 = (**(code **)(**(long **)(param_1 + 0x38) + 0x108))(*(long **)(param_1 + 0x38),1),
     (uVar8 & 1) == 0)) {
    lVar18 = (long)(int)(uint)local_f8;
    if ((uint)local_f8 == local_f8._4_4_) {
      FUN_009257d4(&local_100,lVar18,0,1,1);
    }
    else {
      local_f8._0_4_ = (uint)local_f8 + 1;
      local_100[lVar18] = 1;
    }
  }
  if (((param_4 & 0xff0000) != 0) &&
     (uVar8 = (**(code **)(**(long **)(param_1 + 0x38) + 0x108))(*(long **)(param_1 + 0x38),2),
     (uVar8 & 1) == 0)) {
    lVar18 = (long)(int)(uint)local_f8;
    if ((uint)local_f8 == local_f8._4_4_) {
      FUN_009257d4(&local_100,lVar18,0,2,1);
    }
    else {
      local_f8._0_4_ = (uint)local_f8 + 1;
      local_100[lVar18] = 2;
    }
  }
  lVar18 = *param_2;
  uStack_128 = 0xe;
  local_130 = (byte *)0x2a4ebc;
                    /* try { // try from 0091cba4 to 0091cbab has its CatchHandler @ 0091ce94 */
  iVar7 = FUN_006b734c(lVar18 + 0x70,&local_130);
  puVar17 = &DAT_0145a300;
  if (iVar7 != *(int *)(lVar18 + 0x78)) {
    puVar17 = (undefined4 *)(*(long *)(lVar18 + 0x70) + (long)iVar7 * 0x28 + 0x10);
  }
  if (puVar17[4] == 8) {
    plVar10 = (long *)&DAT_002bc31a;
    if (*(long **)(puVar17 + 2) != (long *)0x0) {
      plVar10 = *(long **)(puVar17 + 2);
    }
                    /* try { // try from 0091cc28 to 0091cc2f has its CatchHandler @ 0091ce50 */
    if ((*plVar10 == 0x6465726975716572) &&
       (uVar8 = (**(code **)(**(long **)(param_1 + 0x38) + 0x108))(*(long **)(param_1 + 0x38),3),
       (uVar8 & 1) == 0)) {
      lVar18 = (long)(int)(uint)local_f8;
      if ((uint)local_f8 == local_f8._4_4_) {
                    /* try { // try from 0091cc44 to 0091cc57 has its CatchHandler @ 0091ce94 */
        FUN_009257d4(&local_100,lVar18,0,3,1);
      }
      else {
        local_f8._0_4_ = (uint)local_f8 + 1;
        local_100[lVar18] = 3;
      }
    }
  }
  bVar6 = (uint)local_f8 == 0;
  if ((uint)local_f8 != 0) {
    local_70 = (char *)((long)&uStack_68 + 4);
    uStack_68 = 0;
                    /* try { // try from 0091cc8c to 0091ccb7 has its CatchHandler @ 0091ce80 */
    uVar9 = FUN_0108f990(0);
    FUN_01092bb8(&local_130,
                 "/builds/master/acrobits/libsoftphone/shared/Call/DefaultCallHandler.cpp",
                 0x50800000047,&local_70,0,uVar9);
    FUN_0121c4d4(&local_70);
    pbVar13 = local_130;
    if (local_130 != (byte *)0x0) {
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 0091ccf4 to 0091cd57 has its CatchHandler @ 0091ce90 */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      pbVar13 = pbVar13 + 0x40;
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(pbVar13,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x2f;
      local_b0 = "Permissions are missing, will display an alert.";
      local_c0 = local_80;
      FUN_0117d7a0(pbVar13,&local_b0,&local_c0);
      FUN_0117dc58(pbVar13,&local_d0);
      if ((uint)local_f8 != 0) {
        lVar18 = (long)(int)(uint)local_f8 << 2;
        puVar17 = local_100;
        do {
                    /* try { // try from 0091cd7c to 0091cda7 has its CatchHandler @ 0091ceb0 */
          FUN_009cba50(&local_90,*puVar17);
          local_70 = "permission";
          uStack_68 = CONCAT44(uStack_68._4_4_,10);
          local_80 = &DAT_0029b1fb;
          uStack_78 = 3;
          FUN_008bcf9c(&local_130,&local_70,&local_80,&local_90);
          puVar17 = puVar17 + 1;
          lVar18 = lVar18 + -4;
        } while (lVar18 != 0);
      }
    }
    FUN_0109275c(&local_130);
    plVar10 = *(long **)(param_5 + 0x28);
    plVar16 = *(long **)(param_1 + 0x38);
    local_138 = (long *)0x0;
    uStack_158 = 0;
    local_160 = 0;
    uStack_148 = 0;
    uStack_150 = 0;
    local_141 = 0;
    uStack_140 = 0;
    if (plVar10 != (long *)0x0) {
                    /* try { // try from 0091cde0 to 0091cde7 has its CatchHandler @ 0091ce94 */
      local_138 = (long *)(**(code **)(*plVar10 + 0x10))(plVar10,&local_160);
      *(undefined8 *)(param_5 + 0x28) = 0;
    }
                    /* try { // try from 0091cdf8 to 0091ce07 has its CatchHandler @ 0091ce5c */
    (**(code **)(*plVar16 + 0x60))(plVar16,&local_100,&local_160);
    if (local_138 != (long *)0x0) {
                    /* try { // try from 0091ce18 to 0091ce1f has its CatchHandler @ 0091ce58 */
      (**(code **)(*local_138 + 0x18))(local_138,&local_160);
      local_138 = (long *)0x0;
    }
  }
  uVar12 = local_f8._4_4_;
  lVar18 = (long)(int)local_f8._4_4_;
  local_f8 = (ulong)local_f8._4_4_ << 0x20;
  if (uVar12 != 0) {
    memset(local_100,0,lVar18 << 2);
  }
  if (local_100 == (undefined4 *)0x0) {
    return bVar6;
  }
  operator_delete__(local_100);
  return bVar6;
}

