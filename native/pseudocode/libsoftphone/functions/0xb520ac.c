// rea decompile_all
// name: FUN_00b520ac
// address: 0xb520ac
// body: available
// range: 0xb520ac-0xb52b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b520ac(long *param_1,long param_2,long param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  void *pvVar13;
  undefined4 *puVar14;
  char *pcVar15;
  ulong uVar16;
  byte *pbVar17;
  byte *pbVar18;
  long *plVar19;
  long lVar20;
  ulong uVar21;
  size_t sVar22;
  long local_1b0;
  undefined *local_1a0;
  undefined4 local_198;
  undefined1 auStack_190 [48];
  long *local_160;
  long *local_158;
  byte *local_150;
  uint local_148;
  byte local_144 [4];
  undefined1 *local_140;
  undefined4 local_138;
  undefined1 local_134 [4];
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 local_124 [60];
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  char *local_d8;
  int local_d0;
  char local_cc [4];
  undefined4 *local_c8;
  int local_c0;
  char *local_98;
  int local_90;
  
  lVar10 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar10 + 0x3df0) + 0x18))(&local_150,lVar10 + 0x3df0);
  uVar6 = local_148;
  if (1 < (int)local_148) {
    uVar6 = 2;
  }
  uVar16 = (ulong)uVar6;
  if (uVar6 == 0) {
LAB_00b52184:
    pcVar15 = &DAT_002cdcd4;
    if (1 < (int)local_148) {
      pcVar15 = "\x01";
    }
    pcVar1 = "";
    if (local_148 != 2) {
      pcVar1 = pcVar15;
    }
    if (*pcVar1 == '\0') goto LAB_00b521ac;
  }
  else {
    pbVar17 = local_150;
    pbVar18 = &DAT_00278081;
    do {
      uVar16 = uVar16 - 1;
      bVar3 = *pbVar17;
      bVar4 = *pbVar18;
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      uVar9 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar9 = (uint)bVar4;
      }
      pcVar15 = &DAT_002cdcd4;
      if (uVar9 <= uVar6) {
        pcVar15 = "\x01";
      }
      pcVar1 = "";
      if (uVar6 != uVar9) {
        pcVar1 = pcVar15;
      }
    } while ((*pcVar1 == '\0') && (pbVar17 = pbVar17 + 1, pbVar18 = pbVar18 + 1, uVar16 != 0));
    if (*pcVar1 == '\0') goto LAB_00b52184;
  }
  if ((local_148 != 1) || (*local_150 != 0x31)) {
    FUN_00c8d5fc();
    return 0;
  }
LAB_00b521ac:
  local_d0 = 0;
  local_d8 = local_cc;
  local_cc[0] = '\0';
                    /* try { // try from 00b521c8 to 00b521f3 has its CatchHandler @ 00b52bf0 */
  if ((param_2 != 0) && (FUN_0121cbc8(&local_d8,param_2 + 0x4e8,0,0x7fffffff), local_d0 == 0)) {
    FUN_0121cbc8(&local_d8,param_2 + 0x88,0,0x7fffffff);
  }
  local_e8 = local_dc;
  plVar19 = (long *)(param_3 + 0x10);
  local_e0 = 0;
  local_dc[0] = 0;
  local_150 = (byte *)0x2c391c;
  local_148 = 0xb;
                    /* try { // try from 00b52220 to 00b52243 has its CatchHandler @ 00b52c60 */
  uVar6 = FUN_0122bc3c(plVar19,&local_150,0xffffffff);
  if (((int)uVar6 < 0) || (lVar10 = *(long *)(*plVar19 + (ulong)uVar6 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  local_150 = (byte *)0x281f85;
  local_148 = 5;
                    /* try { // try from 00b5225c to 00b5227f has its CatchHandler @ 00b52c58 */
  uVar6 = FUN_0122bc3c((long *)(lVar10 + 0x10),&local_150,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + (ulong)uVar6 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  if (((*(int **)(lVar10 + 8))[-1] == 4) && (**(int **)(lVar10 + 8) == 0x31616873)) {
    FUN_0108be20(&local_150);
    local_98 = local_d8;
    local_90 = local_d0;
    FUN_0108bf14(&local_150,&local_98);
    FUN_0108d0a8(&local_c8,&local_150);
                    /* try { // try from 00b52b10 to 00b52b23 has its CatchHandler @ 00b52b84 */
    FUN_0070ea6c(&local_98,&local_c8,0);
    local_c8 = (undefined4 *)((ulong)&local_98 | 4);
    local_c0 = (int)local_98 + -1;
                    /* try { // try from 00b52b38 to 00b52b43 has its CatchHandler @ 00b52b80 */
    FUN_0121cc9c(&local_e8,&local_c8);
    FUN_0108be68(&local_150);
  }
  else {
                    /* try { // try from 00b522a4 to 00b522b7 has its CatchHandler @ 00b52be8 */
    FUN_0121cbc8(&local_e8,&local_d8,0,0x7fffffff);
  }
  local_150 = (byte *)0x2c391c;
  local_148 = 0xb;
                    /* try { // try from 00b522c4 to 00b522f3 has its CatchHandler @ 00b52c68 */
  uVar6 = FUN_0122bc3c(plVar19,&local_150,0xffffffff);
  if (((int)uVar6 < 0) || (lVar10 = *(long *)(*plVar19 + (ulong)uVar6 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  FUN_0122c3d4(auStack_190,lVar10);
                    /* try { // try from 00b522f4 to 00b522fb has its CatchHandler @ 00b52c38 */
  plVar11 = operator_new(0x48);
  plVar11[1] = 0x100000001;
  *plVar11 = (long)&PTR_LAB_013da540;
  plVar11[3] = 0;
  plVar11[2] = 0;
  plVar11[5] = 0;
  plVar11[4] = 0;
  plVar11[7] = 0;
  plVar11[6] = 0;
  *(undefined8 *)((long)plVar11 + 0x3f) = 0;
                    /* try { // try from 00b52328 to 00b52333 has its CatchHandler @ 00b52c28 */
  FUN_0122c4d0(&local_c8,auStack_190);
  *(undefined8 *)((long)plVar11 + 0x2f) = 0;
  plVar11[7] = 0;
  plVar11[3] = 0;
  plVar11[2] = 0;
  plVar11[5] = 0;
  plVar11[4] = 0;
                    /* try { // try from 00b52344 to 00b5234f has its CatchHandler @ 00b52c18 */
  FUN_0122c4d0(&local_98,&local_c8);
                    /* try { // try from 00b52350 to 00b5235b has its CatchHandler @ 00b52c08 */
  FUN_0122c4d0(&local_150,&local_98);
                    /* try { // try from 00b5235c to 00b52363 has its CatchHandler @ 00b52bf8 */
  lVar10 = FUN_00b52ea0(&local_150);
  plVar11[7] = lVar10;
  FUN_0122c6f4(&local_150);
  FUN_0122c6f4(&local_98);
  FUN_0122c6f4(&local_c8);
  local_160 = plVar11 + 2;
  local_158 = plVar11;
  FUN_0122c6f4(auStack_190);
  local_148 = 9;
  local_150 = (byte *)0x2c9c7c;
                    /* try { // try from 00b523a4 to 00b523c7 has its CatchHandler @ 00b52c54 */
  uVar6 = FUN_0122bc3c(plVar19,&local_150,0xffffffff);
  if (((int)uVar6 < 0) || (lVar10 = *(long *)(*plVar19 + (ulong)uVar6 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  local_150 = (byte *)0x2c391c;
  local_148 = 0xb;
                    /* try { // try from 00b523d8 to 00b52403 has its CatchHandler @ 00b52c50 */
  uVar6 = FUN_0122bc3c(plVar19,&local_150,0xffffffff);
  if (((int)uVar6 < 0) || (local_1b0 = *(long *)(*plVar19 + (ulong)uVar6 * 8), local_1b0 == 0)) {
    local_1b0 = FUN_0122c33c();
  }
  uVar6 = *(uint *)(lVar10 + 0x18);
  if (uVar6 != 0) {
    uVar16 = 0;
    lVar10 = *(long *)(lVar10 + 0x10);
    do {
      plVar19 = *(long **)(lVar10 + uVar16 * 8);
      if ((*(int *)(*plVar19 + -4) == 8) && (*(long *)*plVar19 == 0x72656d75736e6f63)) {
        local_1a0 = &DAT_002bf363;
        local_198 = 4;
                    /* try { // try from 00b524d8 to 00b524df has its CatchHandler @ 00b52c84 */
        lVar12 = FUN_008f6710(plVar19 + 4,&local_1a0);
        puVar14 = *(undefined4 **)(lVar12 + 8);
        iVar8 = puVar14[-1];
        puVar2 = &DAT_002bc31a;
        if (puVar14 != (undefined4 *)0x0) {
          puVar2 = puVar14;
        }
        if ((iVar8 == 8) && (iVar7 = memcmp(puVar2,"intercom",8), iVar7 == 0)) {
          plVar19 = plVar19 + 2;
          local_148 = 0;
          local_144[0] = 0;
          local_138 = 0;
          local_134[0] = 0;
          local_128 = 0;
          local_124[0] = 0;
          local_98 = "key";
          local_90 = 3;
                    /* try { // try from 00b52678 to 00b526bf has its CatchHandler @ 00b52c74 */
          local_150 = local_144;
          local_140 = local_134;
          local_130 = local_124;
          uVar9 = FUN_0122bc3c(plVar19,&local_98,0xffffffff);
          if (((int)uVar9 < 0) || (lVar12 = *(long *)(*plVar19 + (ulong)uVar9 * 8), lVar12 == 0)) {
            lVar12 = FUN_0122c33c();
          }
          pcVar15 = *(char **)(lVar12 + 8);
          local_98 = "";
          if (pcVar15 != (char *)0x0) {
            local_98 = pcVar15;
          }
          local_90 = *(int *)(pcVar15 + -4);
          FUN_0121cc9c(&local_140,&local_98);
          local_98 = "appId";
          local_90 = 5;
                    /* try { // try from 00b526d4 to 00b5271b has its CatchHandler @ 00b52c70 */
          uVar9 = FUN_0122bc3c(plVar19,&local_98,0xffffffff);
          if (((int)uVar9 < 0) || (lVar12 = *(long *)(*plVar19 + (ulong)uVar9 * 8), lVar12 == 0)) {
            lVar12 = FUN_0122c33c();
          }
          pcVar15 = *(char **)(lVar12 + 8);
          local_98 = "";
          if (pcVar15 != (char *)0x0) {
            local_98 = pcVar15;
          }
          local_90 = *(int *)(pcVar15 + -4);
          FUN_0121cc9c(&local_150,&local_98);
          if ((param_2 != 0) && (*(int *)(param_2 + 0x500) != 0)) {
                    /* try { // try from 00b52728 to 00b5273b has its CatchHandler @ 00b52bcc */
            FUN_0121cbc8(&local_130,param_2 + 0x4f8,0,0x7fffffff);
          }
          local_98 = "intercom";
          local_90 = 8;
                    /* try { // try from 00b52754 to 00b5275f has its CatchHandler @ 00b52c48 */
          FUN_0121c414(&local_c8,&local_98);
          iVar8 = local_c0;
          puVar2 = &DAT_002bc31a;
          if (local_c8 != (undefined4 *)0x0) {
            puVar2 = local_c8;
          }
          if ((int)param_1[1] != 0) {
            plVar19 = (long *)*param_1;
            lVar12 = (long)(int)param_1[1] << 3;
            sVar22 = (size_t)local_c0;
            do {
              lVar20 = *plVar19;
              puVar14 = &DAT_002bc31a;
              if (*(undefined4 **)(lVar20 + 0x38) != (undefined4 *)0x0) {
                puVar14 = *(undefined4 **)(lVar20 + 0x38);
              }
              if ((*(int *)(lVar20 + 0x40) == iVar8) &&
                 ((iVar8 == 0 || (iVar7 = memcmp(puVar14,puVar2,sVar22), iVar7 == 0)))) {
                FUN_0121c4d4(&local_c8);
                    /* try { // try from 00b527d4 to 00b527db has its CatchHandler @ 00b52bb0 */
                (**(code **)(**(long **)(lVar20 + 0xa8) + 0x20))
                          (*(long **)(lVar20 + 0xa8),&local_150);
                goto LAB_00b52908;
              }
              plVar19 = plVar19 + 1;
              lVar12 = lVar12 + -8;
            } while (lVar12 != 0);
          }
          FUN_0121c4d4(&local_c8);
                    /* try { // try from 00b527fc to 00b52803 has its CatchHandler @ 00b52be4 */
          pvVar13 = operator_new(0xb0);
                    /* try { // try from 00b52808 to 00b52817 has its CatchHandler @ 00b52bd4 */
          FUN_00b54f48(pvVar13,&local_160,&local_150,local_1b0);
          iVar8 = (int)param_1[1];
          if (iVar8 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b5283c to 00b5284f has its CatchHandler @ 00b52bb4 */
            FUN_00b530e4(param_1,(long)iVar8,0,pvVar13,1);
          }
          else {
            *(void **)(*param_1 + (long)iVar8 * 8) = pvVar13;
            *(int *)(param_1 + 1) = iVar8 + 1;
          }
LAB_00b52908:
          FUN_0121c4d4(&local_130);
          FUN_0121c4d4(&local_140);
LAB_00b52918:
          FUN_0121c4d4(&local_150);
        }
        else if ((iVar8 == 8) && (iVar8 = memcmp(puVar2,"firebase",8), iVar8 == 0)) {
          local_150 = (byte *)0x29f4b0;
          local_148 = 7;
                    /* try { // try from 00b52570 to 00b52593 has its CatchHandler @ 00b52c4c */
          uVar9 = FUN_0122bc3c(plVar19 + 2,&local_150,0xffffffff);
          if (((int)uVar9 < 0) || (lVar12 = *(long *)(plVar19[2] + (ulong)uVar9 * 8), lVar12 == 0))
          {
            lVar12 = FUN_0122c33c();
          }
          if ((*(int *)(*(char **)(lVar12 + 8) + -4) == 1) && (**(char **)(lVar12 + 8) == '1')) {
            local_148 = 0;
            local_144[0] = 0;
                    /* try { // try from 00b525c0 to 00b525d3 has its CatchHandler @ 00b52b98 */
            local_150 = local_144;
            FUN_0121cbc8(&local_150,&local_e8,0,0x7fffffff);
            local_98 = "crashes";
            local_90 = 7;
                    /* try { // try from 00b525e8 to 00b5260f has its CatchHandler @ 00b52ba0 */
            uVar9 = FUN_0122bc3c((long *)(local_1b0 + 0x10),&local_98,0xffffffff);
            if (((int)uVar9 < 0) ||
               (lVar12 = *(long *)(*(long *)(local_1b0 + 0x10) + (ulong)uVar9 * 8), lVar12 == 0)) {
              lVar12 = FUN_0122c33c();
            }
            if (*(int *)(*(char **)(lVar12 + 8) + -4) == 1) {
              bVar5 = **(char **)(lVar12 + 8) == '1';
            }
            else {
              bVar5 = false;
            }
            local_140 = (undefined1 *)CONCAT71(local_140._1_7_,bVar5);
            local_98 = "firebase";
            local_90 = 8;
                    /* try { // try from 00b52944 to 00b5294f has its CatchHandler @ 00b52b94 */
            FUN_0121c414(&local_c8,&local_98);
            iVar8 = local_c0;
            puVar2 = &DAT_002bc31a;
            if (local_c8 != (undefined4 *)0x0) {
              puVar2 = local_c8;
            }
            if ((int)param_1[1] != 0) {
              plVar19 = (long *)*param_1;
              lVar12 = (long)(int)param_1[1] << 3;
              sVar22 = (size_t)local_c0;
              do {
                lVar20 = *plVar19;
                puVar14 = &DAT_002bc31a;
                if (*(undefined4 **)(lVar20 + 0x38) != (undefined4 *)0x0) {
                  puVar14 = *(undefined4 **)(lVar20 + 0x38);
                }
                if ((*(int *)(lVar20 + 0x40) == iVar8) &&
                   ((iVar8 == 0 || (iVar7 = memcmp(puVar14,puVar2,sVar22), iVar7 == 0)))) {
                  FUN_0121c4d4(&local_c8);
                  plVar19 = *(long **)(lVar20 + 0x90);
                  if (plVar19 != (long *)0x0) {
                    /* try { // try from 00b529dc to 00b529e3 has its CatchHandler @ 00b52b50 */
                    (**(code **)(*plVar19 + 0x50))(plVar19,&local_150);
                  }
                  goto LAB_00b52918;
                }
                plVar19 = plVar19 + 1;
                lVar12 = lVar12 + -8;
              } while (lVar12 != 0);
            }
            FUN_0121c4d4(&local_c8);
                    /* try { // try from 00b529f0 to 00b529f7 has its CatchHandler @ 00b52b7c */
            pvVar13 = operator_new(0x98);
                    /* try { // try from 00b529fc to 00b52a0b has its CatchHandler @ 00b52b6c */
            FUN_00b53c18(pvVar13,&local_160,&local_150,local_1b0);
            iVar8 = (int)param_1[1];
            if (iVar8 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b52a30 to 00b52a43 has its CatchHandler @ 00b52b54 */
              FUN_00b530e4(param_1,(long)iVar8,0,pvVar13,1);
            }
            else {
              *(void **)(*param_1 + (long)iVar8 * 8) = pvVar13;
              *(int *)(param_1 + 1) = iVar8 + 1;
            }
            goto LAB_00b52918;
          }
          iVar8 = (int)param_1[1];
          if (iVar8 < 1) {
            uVar9 = 0;
          }
          else {
            uVar21 = 0;
            uVar9 = 0;
            do {
              lVar12 = *param_1;
              plVar19 = *(long **)(lVar12 + uVar21 * 8);
              puVar2 = &DAT_002bc31a;
              if ((undefined4 *)plVar19[7] != (undefined4 *)0x0) {
                puVar2 = (undefined4 *)plVar19[7];
              }
              if (((int)plVar19[8] == 8) && (iVar7 = memcmp(puVar2,"firebase",8), iVar7 == 0)) {
                (**(code **)(*plVar19 + 8))(plVar19);
                *(undefined8 *)(*param_1 + uVar21 * 8) = 0;
                iVar8 = (int)param_1[1];
              }
              else {
                if (uVar21 != uVar9) {
                  *(long **)(lVar12 + (long)(int)uVar9 * 8) = plVar19;
                  *(undefined8 *)(*param_1 + uVar21 * 8) = 0;
                }
                uVar9 = uVar9 + 1;
              }
              uVar21 = uVar21 + 1;
            } while ((long)uVar21 < (long)iVar8);
          }
          *(uint *)(param_1 + 1) = uVar9;
                    /* try { // try from 00b5247c to 00b5247f has its CatchHandler @ 00b52bd0 */
          FUN_00c8d5fc();
        }
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 != uVar6);
  }
  plVar19 = local_158;
  if ((local_158 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,local_158 + 1), iVar8 == 1)) {
                    /* try { // try from 00b52a80 to 00b52a87 has its CatchHandler @ 00b52b9c */
    (**(code **)(*plVar19 + 0x10))(plVar19);
    iVar8 = FUN_013a0a00(0xffffffff,(long)plVar19 + 0xc);
    if (iVar8 == 1) {
      (**(code **)(*plVar19 + 8))(plVar19);
    }
  }
  FUN_0121c4d4(&local_e8);
  FUN_0121c4d4(&local_d8);
  return 1;
}

