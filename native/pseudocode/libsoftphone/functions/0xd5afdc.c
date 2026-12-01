// rea decompile_all
// name: FUN_00d5afdc
// address: 0xd5afdc
// body: available
// range: 0xd5afdc-0xd5b81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00d5afdc(long param_1,undefined8 *param_2,long param_3,long param_4,long *param_5,long *param_6)

{
  long *plVar1;
  short *psVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  size_t sVar17;
  ulong uVar18;
  uint *puVar19;
  long *plVar20;
  int *piVar21;
  undefined4 *local_108;
  undefined8 local_100;
  short *local_f8;
  uint local_f0;
  undefined1 auStack_e8 [8];
  int local_e0;
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  short *local_c8;
  uint local_c0;
  int local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined6 local_ac;
  undefined2 uStack_a6;
  undefined6 uStack_a4;
  short *local_98;
  uint local_90;
  void *local_88;
  undefined8 local_80;
  undefined8 *local_78;
  int local_70;
  
  local_88 = (void *)0x0;
  local_80 = 0;
  if ((int)param_5[1] != 0) {
    plVar1 = param_2 + 8;
    puVar10 = (undefined8 *)((ulong)&local_b8 | 4);
    uVar16 = 0;
    do {
      uVar18 = (ulong)*(uint *)(param_1 + 0x10);
      lVar11 = *param_5 + uVar16 * 0x48;
      puVar12 = *(undefined4 **)(lVar11 + 0x30);
      puVar3 = &DAT_002bc31a;
      if (puVar12 != (undefined4 *)0x0) {
        puVar3 = puVar12;
      }
      if (*(uint *)(param_1 + 0x10) != 0) {
        iVar7 = *(int *)(lVar11 + 0x38);
        puVar15 = *(undefined8 **)(param_1 + 8);
        do {
          plVar20 = (long *)*puVar15;
          puVar12 = &DAT_002bc31a;
          if ((undefined4 *)plVar20[7] != (undefined4 *)0x0) {
            puVar12 = (undefined4 *)plVar20[7];
          }
          if (((int)plVar20[8] == iVar7) &&
             ((iVar7 == 0 || (iVar6 = memcmp(puVar12,puVar3,(long)iVar7), iVar6 == 0))))
          goto LAB_00d5b11c;
          uVar18 = uVar18 - 1;
          puVar15 = puVar15 + 1;
        } while (uVar18 != 0);
      }
      plVar20 = (long *)0x0;
LAB_00d5b11c:
                    /* try { // try from 00d5b120 to 00d5b12f has its CatchHandler @ 00d5b8a0 */
      FUN_0121c350(&local_98,plVar20 + 7,0,0x7fffffff);
                    /* try { // try from 00d5b13c to 00d5b143 has its CatchHandler @ 00d5b89c */
      if ((param_6 != (long *)0x0) &&
         (iVar7 = FUN_00d5bae8(param_6,plVar20 + 5), iVar7 != (int)param_6[1])) {
        uVar4 = *(undefined4 *)(*param_6 + (long)iVar7 * 0x18 + 0x10);
        *puVar10 = 0;
        puVar10[1] = 0;
        *(undefined8 *)((long)puVar10 + 0xe) = 0;
        local_b8 = 1;
                    /* try { // try from 00d5b170 to 00d5b177 has its CatchHandler @ 00d5b86c */
        FUN_0104f834(&local_b8,uVar4);
        local_70 = local_b8 + -1;
                    /* try { // try from 00d5b188 to 00d5b193 has its CatchHandler @ 00d5b868 */
        local_78 = puVar10;
        FUN_0121cc9c(&local_98,&local_78);
      }
      uVar14 = local_90;
      iVar7 = *(int *)(param_2 + 9);
      psVar2 = (short *)&DAT_002bc31a;
      if (local_98 != (short *)0x0) {
        psVar2 = local_98;
      }
      if (iVar7 != 0) {
        sVar17 = (size_t)(int)local_90;
        iVar6 = 1 - iVar7;
        puVar19 = (uint *)(param_2[8] + (long)iVar7 * 0x10 + -8);
        do {
          puVar3 = &DAT_002bc31a;
          if (*(undefined4 **)(puVar19 + -2) != (undefined4 *)0x0) {
            puVar3 = *(undefined4 **)(puVar19 + -2);
          }
          if ((*puVar19 == uVar14) &&
             ((uVar14 == 0 || (iVar8 = memcmp(puVar3,psVar2,sVar17), iVar8 == 0)))) {
            if (-iVar6 != iVar7) goto LAB_00d5b088;
            break;
          }
          iVar6 = iVar6 + 1;
          puVar19 = puVar19 + -4;
        } while (iVar6 != 1);
      }
      iVar7 = *(int *)((long)plVar20 + 0x4c);
      if ((int)(uint)local_80 < 1) {
        uVar14 = 0;
        if ((uint)local_80 != 0) goto LAB_00d5b278;
LAB_00d5b288:
        if ((int)(uint)local_80 < (int)local_80._4_4_) {
                    /* try { // try from 00d5b294 to 00d5b2fb has its CatchHandler @ 00d5b8a8 */
          FUN_00789cd4(&local_88,uVar14,0,iVar7,1);
        }
        else {
          FUN_00789ebc(&local_88,uVar14,0,iVar7,1);
        }
      }
      else {
        uVar14 = 0;
        uVar13 = (uint)local_80;
        do {
          uVar5 = uVar13 >> 1;
          if (*(int *)((long)local_88 + (long)(int)(uVar5 + uVar14) * 4) < iVar7) {
            uVar14 = uVar5 + uVar14 + 1;
            uVar5 = uVar13 + ~uVar5;
          }
          uVar13 = uVar5;
        } while (0 < (int)uVar5);
        if (uVar14 == (uint)local_80) goto LAB_00d5b288;
LAB_00d5b278:
        if (*(int *)((long)local_88 + (long)(int)uVar14 * 4) != iVar7) goto LAB_00d5b288;
      }
      iVar7 = *(int *)(param_2 + 9);
      if (iVar7 == *(int *)((long)param_2 + 0x4c)) {
        FUN_008b2610(plVar1,(long)iVar7,0,&local_98,1);
      }
      else {
        FUN_0121c350(*plVar1 + (long)iVar7 * 0x10,&local_98,0,0x7fffffff);
        *(int *)(param_2 + 9) = *(int *)(param_2 + 9) + 1;
      }
      psVar2 = (short *)&DAT_002bc31a;
      if (local_98 != (short *)0x0) {
        psVar2 = local_98;
      }
      if (((local_90 == 2) && (*psVar2 == 0x3433)) || (*(char *)(param_3 + 0x270) != '\0')) {
LAB_00d5b350:
                    /* try { // try from 00d5b354 to 00d5b363 has its CatchHandler @ 00d5b898 */
        FUN_0121c350(auStack_e8,plVar20 + 5,0,0x7fffffff);
        iVar7 = FUN_0121de88(auStack_e8,0x2f,0);
        if (((iVar7 != 0x7fffffff) && (iVar7 + 1 < local_e0)) &&
           (iVar7 = FUN_0121de88(auStack_e8,0x2f), iVar7 != 0x7fffffff)) {
          FUN_0121d9a4(auStack_e8,iVar7,0x7fffffff);
        }
        local_d0 = 0;
        local_cc[0] = 0;
        local_d8 = local_cc;
        FUN_0121c688(&local_d8,auStack_e8);
                    /* try { // try from 00d5b3d4 to 00d5b3df has its CatchHandler @ 00d5b880 */
        FUN_00d5b9d8(&local_b8,&local_d8);
                    /* try { // try from 00d5b3e0 to 00d5b3ef has its CatchHandler @ 00d5b870 */
        FUN_008e6168(param_2 + 0x52,&local_98,&local_b8);
        FUN_0121c4d4(&local_b8);
        FUN_0121c4d4(&local_d8);
        FUN_0121c4d4(auStack_e8);
      }
      else {
        local_c0 = local_90;
                    /* try { // try from 00d5b344 to 00d5b34b has its CatchHandler @ 00d5b864 */
        local_c8 = psVar2;
        uVar18 = FUN_012033e4(&local_c8);
        if ((uVar18 & 1) == 0) goto LAB_00d5b350;
      }
      local_f8 = (short *)&DAT_002bc31a;
      if (local_98 != (short *)0x0) {
        local_f8 = local_98;
      }
      local_f0 = local_90;
                    /* try { // try from 00d5b074 to 00d5b087 has its CatchHandler @ 00d5b8a8 */
      (**(code **)(*plVar20 + 0x10))(plVar20,param_2,&local_f8,param_4);
LAB_00d5b088:
      FUN_0121c4d4(&local_98);
      uVar16 = uVar16 + 1;
    } while (uVar16 != *(uint *)(param_5 + 1));
    if ((*(uint *)(param_5 + 1) != 0) && (*(int *)(param_2 + 1) == 5)) {
      piVar21 = &DAT_002bc31a;
      if ((int *)*param_2 != (int *)0x0) {
        piVar21 = (int *)*param_2;
      }
      if ((*piVar21 == 0x69647561 && (char)piVar21[1] == 'o') &&
         (*(char *)(param_3 + 0x290) != '\0')) {
        if (*(char *)(param_3 + 0x292) != '\0') {
          uVar14 = local_80._4_4_;
          local_80 = (ulong)local_80._4_4_ << 0x20;
          if ((int)uVar14 < 1) {
            FUN_00789ebc(&local_88,0,0,8000,1);
          }
          else {
                    /* try { // try from 00d5b474 to 00d5b4a7 has its CatchHandler @ 00d5b820 */
            FUN_00789cd4(&local_88,0,0,8000,1);
          }
        }
                    /* try { // try from 00d5b4a8 to 00d5b4af has its CatchHandler @ 00d5b824 */
        FUN_00d7bf1c(&local_98);
        local_108 = (undefined4 *)((long)&local_100 + 4);
        local_100 = 0;
        if (local_90 != 0) {
          uVar16 = 0;
          puVar10 = (undefined8 *)((ulong)&local_b8 | 4);
          do {
            psVar2 = local_98;
            if ((int)(uint)local_80 < 1) {
              uVar14 = 0;
              if ((uint)local_80 != 0) goto LAB_00d5b558;
            }
            else {
              uVar14 = 0;
              uVar13 = (uint)local_80;
              do {
                uVar5 = uVar13 >> 1;
                if (*(int *)((long)local_88 + (long)(int)(uVar5 + uVar14) * 4) <
                    *(int *)(local_98 + uVar16 * 0x14)) {
                  uVar14 = uVar5 + uVar14 + 1;
                  uVar5 = uVar13 + ~uVar5;
                }
                uVar13 = uVar5;
              } while (0 < (int)uVar5);
              if (uVar14 != (uint)local_80) {
LAB_00d5b558:
                if (*(int *)((long)local_88 + (long)(int)uVar14 * 4) ==
                    *(int *)(local_98 + uVar16 * 0x14)) {
                  local_b0 = *(undefined4 *)(local_98 + uVar16 * 0x14 + 8);
                  local_b8 = (int)*(undefined8 *)(local_98 + uVar16 * 0x14 + 4);
                  uStack_b4 = (undefined4)
                              ((ulong)*(undefined8 *)(local_98 + uVar16 * 0x14 + 4) >> 0x20);
                    /* try { // try from 00d5b580 to 00d5b58b has its CatchHandler @ 00d5b858 */
                  FUN_0121cc9c(&local_108,&local_b8);
                    /* try { // try from 00d5b5a0 to 00d5b5a7 has its CatchHandler @ 00d5b838 */
                  if ((param_6 != (long *)0x0) &&
                     (iVar7 = FUN_00d5bcf4(param_6,psVar2 + uVar16 * 0x14 + 0xc),
                     iVar7 != (int)param_6[1])) {
                    uVar4 = *(undefined4 *)(*param_6 + (long)iVar7 * 0x18 + 0x10);
                    *puVar10 = 0;
                    puVar10[1] = 0;
                    *(undefined8 *)((long)puVar10 + 0xe) = 0;
                    local_b8 = 1;
                    /* try { // try from 00d5b5dc to 00d5b5e3 has its CatchHandler @ 00d5b82c */
                    FUN_0104f834(&local_b8,uVar4);
                    local_70 = local_b8 + -1;
                    /* try { // try from 00d5b5f4 to 00d5b5ff has its CatchHandler @ 00d5b828 */
                    local_78 = puVar10;
                    FUN_0121cc9c(&local_108,&local_78);
                  }
                  iVar7 = *(int *)(param_2 + 9);
                  lVar11 = param_2[8];
                  puVar3 = &DAT_002bc31a;
                  if (local_108 != (undefined4 *)0x0) {
                    puVar3 = local_108;
                  }
                  if (iVar7 != 0) {
                    iVar8 = (int)local_100;
                    sVar17 = (size_t)(int)local_100;
                    iVar6 = 1 - iVar7;
                    piVar21 = (int *)(lVar11 + (long)iVar7 * 0x10 + -8);
                    do {
                      puVar12 = &DAT_002bc31a;
                      if (*(undefined4 **)(piVar21 + -2) != (undefined4 *)0x0) {
                        puVar12 = *(undefined4 **)(piVar21 + -2);
                      }
                      if ((*piVar21 == iVar8) &&
                         ((iVar8 == 0 || (iVar9 = memcmp(puVar12,puVar3,sVar17), iVar9 == 0)))) {
                        if (-iVar6 != iVar7) goto LAB_00d5b4e0;
                        break;
                      }
                      iVar6 = iVar6 + 1;
                      piVar21 = piVar21 + -4;
                    } while (iVar6 != 1);
                  }
                  if (iVar7 == *(int *)((long)param_2 + 0x4c)) {
                    /* try { // try from 00d5b694 to 00d5b6c3 has its CatchHandler @ 00d5b858 */
                    FUN_008b2610(plVar1,iVar7,0,&local_108,1);
                  }
                  else {
                    FUN_0121c350(lVar11 + (long)iVar7 * 0x10,&local_108,0,0x7fffffff);
                    *(int *)(param_2 + 9) = *(int *)(param_2 + 9) + 1;
                  }
                  local_b0 = *(undefined4 *)(psVar2 + uVar16 * 0x14 + 0x10);
                  local_b8 = (int)*(undefined8 *)(psVar2 + uVar16 * 0x14 + 0xc);
                  uStack_b4 = (undefined4)
                              ((ulong)*(undefined8 *)(psVar2 + uVar16 * 0x14 + 0xc) >> 0x20);
                    /* try { // try from 00d5b6e8 to 00d5b6f3 has its CatchHandler @ 00d5b854 */
                  FUN_0121c414(&local_78,&local_b8);
                    /* try { // try from 00d5b6f4 to 00d5b703 has its CatchHandler @ 00d5b844 */
                  FUN_008e6168(param_2 + 0x52,&local_108,&local_78);
                  FUN_0121c4d4(&local_78);
                  local_b8 = 0x282a4f;
                  uStack_b4 = 0;
                  local_b0 = 4;
                    /* try { // try from 00d5b720 to 00d5b72b has its CatchHandler @ 00d5b840 */
                  FUN_0121c414(&local_78,&local_b8);
                    /* try { // try from 00d5b72c to 00d5b73b has its CatchHandler @ 00d5b83c */
                  FUN_008e6168(param_2 + 0x12,&local_108,&local_78);
                  FUN_0121c4d4(&local_78);
                }
              }
            }
LAB_00d5b4e0:
            uVar16 = uVar16 + 1;
          } while (uVar16 != local_90);
        }
        FUN_0121c4d4(&local_108);
      }
    }
  }
  if (*(int *)(param_2 + 1) == 5) {
    piVar21 = &DAT_002bc31a;
    if ((int *)*param_2 != (int *)0x0) {
      piVar21 = (int *)*param_2;
    }
    if (*piVar21 == 0x69647561 && (char)piVar21[1] == 'o') {
      local_ac = 0;
      uStack_b4 = 0;
      local_b0 = 0;
      uStack_a6 = 0;
      uStack_a4 = 0;
      local_b8 = 1;
                    /* try { // try from 00d5b7ac to 00d5b7b3 has its CatchHandler @ 00d5b834 */
      FUN_0104f834(&local_b8,*(undefined4 *)(param_4 + 4));
      local_78 = (undefined8 *)((ulong)&local_b8 | 4);
      local_70 = local_b8 + -1;
                    /* try { // try from 00d5b7cc to 00d5b7d3 has its CatchHandler @ 00d5b830 */
      FUN_0121cc9c(param_2 + 0x4c,&local_78);
    }
  }
  uVar14 = local_80._4_4_;
  lVar11 = (long)(int)local_80._4_4_;
  local_80 = (ulong)local_80._4_4_ << 0x20;
  if (uVar14 != 0) {
    memset(local_88,0,lVar11 << 2);
  }
  if (local_88 != (void *)0x0) {
    operator_delete__(local_88);
  }
  return param_2;
}

