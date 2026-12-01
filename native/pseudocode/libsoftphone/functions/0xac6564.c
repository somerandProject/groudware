// rea decompile_all
// name: FUN_00ac6564
// address: 0xac6564
// body: available
// range: 0xac6564-0xac6b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac6564(long *param_1,long *param_2,undefined8 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  long *plVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  byte *pbVar17;
  byte *pbVar18;
  long *plVar19;
  long *local_168;
  byte *local_160;
  undefined8 local_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined4 *local_100;
  undefined4 local_f8;
  undefined1 auStack_f0 [16];
  int local_e0;
  undefined4 uStack_dc;
  undefined4 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  long *local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  byte *local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  FUN_00ac6ca4(&local_88,*param_3);
  local_70 = 0x56;
  local_78 = 
  "AgentWithPush::connectPlaceholderCall, connecting placeholder call %{} to siplib call\n";
                    /* try { // try from 00ac65b0 to 00ac65bf has its CatchHandler @ 00ac6c80 */
  FUN_00652d10(&local_e0,&local_78,&local_88);
  local_160 = (byte *)&DAT_002bc31a;
  if ((byte *)CONCAT44(uStack_dc,local_e0) != (byte *)0x0) {
    local_160 = (byte *)CONCAT44(uStack_dc,local_e0);
  }
  local_158 = CONCAT44(local_158._4_4_,local_d8._0_4_);
                    /* try { // try from 00ac65e0 to 00ac65e7 has its CatchHandler @ 00ac6c6c */
  FUN_00c30fe4(&local_160);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_88);
  local_90 = (undefined4)param_1[8];
  local_98 = &DAT_002bc31a;
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    local_98 = (undefined4 *)param_1[7];
  }
  uVar12 = FUN_00acba00(&local_160,&local_98,*param_3);
  pbVar17 = local_160;
  local_a0 = local_160;
  if (local_160 != (byte *)0x0) {
    *(int *)(local_160 + 0xa4) = *(int *)(local_160 + 0xa4) + 1;
  }
                    /* try { // try from 00ac6638 to 00ac6643 has its CatchHandler @ 00ac6c50 */
  FUN_00ac6094(uVar12,param_2,&local_a0);
  if (pbVar17 != (byte *)0x0) {
    if (*(int *)(pbVar17 + 0xa0) - 1U < 2) {
                    /* try { // try from 00ac6658 to 00ac665f has its CatchHandler @ 00ac6bec */
      FUN_0096ea60(pbVar17);
    }
    iVar10 = *(int *)(pbVar17 + 0xa4);
    iVar5 = iVar10 + -1;
    *(int *)(pbVar17 + 0xa4) = iVar5;
    if (iVar5 == 0 || iVar10 < 1) {
      (**(code **)(*(long *)pbVar17 + 8))(pbVar17);
    }
  }
  pbVar17 = local_160;
  if (local_160 != (byte *)0x0) {
    if (*(int *)(local_160 + 0xa0) - 1U < 2) {
                    /* try { // try from 00ac6698 to 00ac669f has its CatchHandler @ 00ac6be8 */
      FUN_0096ea60(local_160);
    }
    iVar10 = *(int *)(pbVar17 + 0xa4);
    iVar5 = iVar10 + -1;
    *(int *)(pbVar17 + 0xa4) = iVar5;
    if (iVar5 == 0 || iVar10 < 1) {
      (**(code **)(*(long *)pbVar17 + 8))(pbVar17);
    }
  }
  uVar6 = (**(code **)(*(long *)param_1[5] + 0x3a0))();
  uVar7 = (**(code **)(*param_2 + 0xb8))(param_2,uVar6);
  local_a8 = (undefined4)param_2[0x12];
  plVar13 = param_2 + 0x11;
  local_b0 = &DAT_002bc31a;
  if ((undefined4 *)*plVar13 != (undefined4 *)0x0) {
    local_b0 = (undefined4 *)*plVar13;
  }
  uVar8 = FUN_00adc450(*(undefined8 *)(param_1[5] + 0x7e0),&local_b0,uVar6);
  local_b8 = (undefined4)param_2[0x12];
  local_c0 = &DAT_002bc31a;
  if ((undefined4 *)*plVar13 != (undefined4 *)0x0) {
    local_c0 = (undefined4 *)*plVar13;
  }
  uVar9 = FUN_00adc5fc(*(undefined8 *)(param_1[5] + 0x7e0),&local_c0,uVar6);
  local_c8 = (long *)*param_3;
  *param_3 = 0;
                    /* try { // try from 00ac675c to 00ac6767 has its CatchHandler @ 00ac6c24 */
  FUN_0092c304(param_2,&local_c8);
  if (local_c8 != (long *)0x0) {
    (**(code **)(*local_c8 + 0x48))();
  }
  local_e0 = 0;
  local_d8 = (undefined4 *)local_cc;
  lVar14 = *(long *)(param_1[6] + 0x308);
  local_c8 = (long *)0xffffffffffffffff;
  local_d0 = 0;
  local_cc[0] = 0;
  if (*(char *)(lVar14 + 0x780) == '\0') {
LAB_00ac67d4:
    (**(code **)(*(long *)(*(long *)(param_1[5] + 0x130) + 0x10d0) + 0x18))
              (&local_160,*(long *)(param_1[5] + 0x130) + 0x10d0);
    uVar15 = (uint)local_158;
    if (1 < (int)(uint)local_158) {
      uVar15 = 2;
    }
    uVar16 = (ulong)uVar15;
    if (uVar15 == 0) {
LAB_00ac6880:
      pcVar1 = &DAT_002cdcd4;
      if (1 < (int)(uint)local_158) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if ((uint)local_158 != 2) {
        pcVar2 = pcVar1;
      }
      if (*pcVar2 != '\0') goto LAB_00ac6894;
LAB_00ac68a8:
                    /* try { // try from 00ac68c0 to 00ac68eb has its CatchHandler @ 00ac6bf8 */
      (**(code **)(*(long *)(*(long *)(param_1[5] + 0x130) + 0x1120) + 0x18))
                (&local_88,*(long *)(param_1[5] + 0x130) + 0x1120);
      local_70 = local_80;
      local_78 = local_88;
      local_88 = (char *)0x0;
      local_80 = 0;
      FUN_0121c414(auStack_f0,&local_78);
                    /* try { // try from 00ac68ec to 00ac68fb has its CatchHandler @ 00ac6bd8 */
      FUN_010832b0(&local_160,auStack_f0);
      local_e0 = (int)local_160;
      FUN_0121cd54(&local_d8,&local_158,0,0x7fffffff);
      FUN_0121c4d4(&local_158);
      FUN_0121c4d4(auStack_f0);
    }
    else {
      pbVar17 = local_160;
      pbVar18 = &DAT_00278081;
      do {
        uVar16 = uVar16 - 1;
        bVar3 = *pbVar17;
        bVar4 = *pbVar18;
        uVar15 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar15 = (uint)bVar3;
        }
        uVar11 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar11 = (uint)bVar4;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar11 <= uVar15) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar15 != uVar11) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar17 = pbVar17 + 1, pbVar18 = pbVar18 + 1, uVar16 != 0));
      if (*pcVar2 == '\0') goto LAB_00ac6880;
LAB_00ac6894:
      if (((uint)local_158 == 1) && (*local_160 == 0x31)) goto LAB_00ac68a8;
    }
    if (local_e0 == 0) {
                    /* try { // try from 00ac69f8 to 00ac6a27 has its CatchHandler @ 00ac6c8c */
      iVar10 = (**(code **)(*param_2 + 0xa0))(param_2);
      if (((iVar10 == 6) && (uVar16 = (**(code **)(*param_2 + 0x168))(param_2), (uVar16 & 1) != 0))
         && (iVar10 = FUN_00905214(param_1[5] + 0x358), iVar10 == 1)) {
                    /* try { // try from 00ac6a38 to 00ac6a43 has its CatchHandler @ 00ac6bd0 */
        uVar11 = (**(code **)(*param_2 + 0x1d8))(param_2,uVar6);
        lVar14 = param_1[5];
        uVar15 = 0x10000;
        if ((uVar7 & uVar9 & uVar11 & 1) == 0) {
          uVar15 = 0;
        }
        uVar9 = 0x101;
        if ((uVar7 & uVar8 & 1) == 0) {
          uVar9 = 1;
        }
        plVar19 = *(long **)(lVar14 + 0x7e8);
        local_78 = (char *)CONCAT44(local_78._4_4_,uVar9 | uVar15);
                    /* try { // try from 00ac6a80 to 00ac6aaf has its CatchHandler @ 00ac6bd4 */
        uVar7 = FUN_00906608(lVar14 + 0x358,param_2 + 1);
        if (((int)uVar7 < 0) || (*(int *)(lVar14 + 1000) <= (int)uVar7)) {
          local_160 = (byte *)((long)&local_158 + 4);
          local_158 = 0;
        }
        else {
          FUN_0121c350(&local_160,*(long *)(lVar14 + 0x3e0) + (ulong)uVar7 * 0x20,0,0x7fffffff);
        }
                    /* try { // try from 00ac6ac8 to 00ac6ad7 has its CatchHandler @ 00ac6bc0 */
        (**(code **)(*plVar19 + 0xd0))(plVar19,&local_160,1);
        FUN_0121c4d4(&local_160);
                    /* try { // try from 00ac6af0 to 00ac6aff has its CatchHandler @ 00ac6bbc */
        (**(code **)(**(long **)(param_1[5] + 0x6e0) + 0x18))
                  (&local_168,*(long **)(param_1[5] + 0x6e0),plVar13,8000);
                    /* try { // try from 00ac6b08 to 00ac6b17 has its CatchHandler @ 00ac6b94 */
        (**(code **)(*param_2 + 0x170))(param_2,&local_78,&local_168);
        if (local_168 != (long *)0x0) {
          (**(code **)(*local_168 + 0x10))();
        }
        local_168 = (long *)0xffffffffffffffff;
      }
      local_160 = (byte *)((ulong)local_160 & 0xffffffff00000000);
                    /* try { // try from 00ac6b48 to 00ac6b63 has its CatchHandler @ 00ac6bf0 */
      uVar16 = FUN_00930638(param_2,*(undefined1 *)(*(long *)(param_1[6] + 0x308) + 0x1020),
                            *(long *)(param_1[6] + 0x308),&local_160);
      if ((uVar16 & 1) != 0) {
        FUN_00904344(param_2,(ulong)local_160 & 0xffffffff);
      }
                    /* try { // try from 00ac6b6c to 00ac6b8f has its CatchHandler @ 00ac6bf4 */
      plVar13 = (long *)(**(code **)(*param_2 + 0x220))(param_2);
      if (plVar13 != (long *)0x0) {
        (**(code **)(*plVar13 + 0x10))(plVar13,*(undefined8 *)(param_1[6] + 0x308),param_2 + 1);
      }
      goto LAB_00ac69c4;
    }
  }
  else {
    local_e0 = *(int *)(lVar14 + 0x768);
                    /* try { // try from 00ac67bc to 00ac67f3 has its CatchHandler @ 00ac6c8c */
    FUN_0121cbc8(&local_d8,lVar14 + 0x770,0,0x7fffffff);
    if (local_e0 == 0) goto LAB_00ac67d4;
  }
                    /* try { // try from 00ac693c to 00ac6943 has its CatchHandler @ 00ac6c20 */
  uVar12 = (**(code **)(*param_1 + 0x10))(param_1);
  local_100 = &DAT_002bc31a;
  if (local_d8 != (undefined4 *)0x0) {
    local_100 = local_d8;
  }
  local_f8 = local_d0;
                    /* try { // try from 00ac695c to 00ac6967 has its CatchHandler @ 00ac6c1c */
  FUN_00e812b4(&local_78,uVar12,&local_100);
                    /* try { // try from 00ac696c to 00ac6973 has its CatchHandler @ 00ac6c0c */
  FUN_0092e498(&local_160,local_78);
                    /* try { // try from 00ac697c to 00ac698b has its CatchHandler @ 00ac6bfc */
  (**(code **)(*param_2 + 0xe0))(param_2,&local_160);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(auStack_150);
  FUN_0121c4d4(&local_160);
  FUN_0092a3d0(&local_78);
LAB_00ac69c4:
  FUN_0121c4d4(&local_d8);
  return;
}

