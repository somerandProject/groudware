// rea decompile_all
// name: thunk_FUN_011de3b8
// address: 0x11deae4
// body: available
// range: 0x11deae4-0x11deae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 thunk_FUN_011de3b8(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  void *pvVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  int aiStack_f0 [2];
  int iStack_e8;
  undefined8 uStack_e0;
  int iStack_d8;
  undefined8 uStack_d0;
  int iStack_c8;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined8 uStack_b0;
  int iStack_a8;
  undefined8 uStack_a0;
  int iStack_98;
  int aiStack_90 [2];
  void *pvStack_88;
  undefined1 auStack_80 [8];
  int iStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  undefined8 uStack_60;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [2];
  int aiStack_48 [2];
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  FUN_00da1410(aiStack_f0);
  if ((*(int *)(param_2 + 1) == 6) &&
     (plVar9 = (long *)*param_2,
     (*plVar9 == 0x200000001 && plVar9[1] == 0x273d00000348) && plVar9[2] == 0x100000002)) {
    iVar7 = *(int *)(param_2 + 2);
    if (iVar7 == 0) {
LAB_011de4b4:
      puVar1 = param_2 + 4;
      uStack_40 = param_2[6];
      puStack_68 = puVar1;
      uStack_38._0_4_ = *(undefined4 *)(param_2 + 5);
      FUN_0107d06c(puVar1,&uStack_40);
      uStack_60 = param_2[6];
      iStack_58 = *(int *)(param_2 + 5);
      auStack_50[0] = 0;
      uStack_40 = uStack_60;
      uStack_38._0_4_ = iStack_58;
      bVar4 = FUN_0104aa74(aiStack_48,&uStack_40,&uStack_60);
      if ((bVar4 & aiStack_48[0] == 0x20000010) == 1) {
        uStack_38._0_4_ = iStack_58;
        uStack_38._4_4_ = uStack_54;
        uStack_40 = uStack_60;
        auVar18 = FUN_0104aca8(auStack_50,&uStack_40,&uStack_60);
        if ((auVar18._0_8_ & 1) == 0) goto LAB_011de568;
        uStack_40 = uStack_60;
        uStack_38._0_4_ = auStack_50[0];
        uVar8 = FUN_011dda98(aiStack_f0,auVar18._8_8_,&uStack_40);
        uVar8 = uVar8 & 0xffffffff;
      }
      else {
LAB_011de568:
        uVar8 = 0;
      }
      uStack_40 = param_2[6];
      uStack_38 = CONCAT44(uStack_38._4_4_,*(undefined4 *)(param_2 + 5));
      FUN_0107cea8(puVar1,&uStack_40);
      iVar7 = aiStack_90[0];
      if (((uVar8 & 1) != 0) &&
         (((aiStack_90[0] == 0 || (*(int *)(param_2 + 8) == 0)) ||
          ((aiStack_90[0] == *(int *)(param_2 + 8) &&
           (iVar5 = memcmp(pvStack_88,(void *)param_2[9],(long)aiStack_90[0]), iVar5 == 0)))))) {
        if (aiStack_f0[0] == 0) {
          if ((((iStack_e8 != 0) && (iStack_d8 != 0)) && (iStack_c8 != 0)) &&
             ((iStack_b8 != 0 && (iStack_a8 != 0)))) goto LAB_011de614;
        }
        else if ((((iStack_e8 == 0) && ((iStack_d8 == 0 && (iStack_c8 == 0)))) && (iStack_b8 == 0))
                && (iStack_a8 == 0 && iStack_98 == 0)) {
LAB_011de614:
          if (*param_1 == 0) {
            if ((((param_1[2] != 0) && (param_1[6] != 0)) && (param_1[10] != 0)) &&
               ((param_1[0xe] != 0 && (param_1[0x12] != 0)))) goto LAB_011de670;
          }
          else if (((param_1[2] == 0) && ((param_1[6] == 0 && (param_1[10] == 0)))) &&
                  ((param_1[0xe] == 0 && (param_1[0x12] == 0 && param_1[0x16] == 0)))) {
LAB_011de670:
            uVar8 = FUN_011dd94c(param_1,aiStack_f0);
            if ((uVar8 & 1) == 0) goto LAB_011de41c;
            iVar7 = aiStack_90[0];
          }
        }
        iVar5 = param_1[0x18];
        if ((((iVar7 == 0) || (iVar5 == 0)) ||
            ((iVar5 == iVar7 &&
             (iVar6 = memcmp(*(void **)(param_1 + 0x1a),pvStack_88,(long)iVar7), iVar6 == 0)))) &&
           (((*(int *)(param_2 + 8) == 0 || (iVar5 == 0)) ||
            ((iVar5 == iVar7 &&
             ((iVar7 == 0 ||
              (iVar7 = memcmp(*(void **)(param_1 + 0x1a),pvStack_88,(long)iVar7), iVar7 == 0))))))))
        {
          FUN_0107d284(param_1 + 0x1c,auStack_80);
          iVar7 = param_1[0x1e];
          param_1[0x1e] = iStack_78;
          uVar17 = *(undefined8 *)(param_1 + 0x20);
          *(undefined8 *)(param_1 + 0x20) = uStack_70;
          iStack_78 = iVar7;
          uStack_70 = uVar17;
          if ((aiStack_90[0] == 0) && (*(int *)(param_2 + 8) != 0)) {
            uStack_40 = param_2[9];
            uStack_38 = CONCAT44(uStack_38._4_4_,*(int *)(param_2 + 8));
            FUN_00b1a8e4(aiStack_90,&uStack_40);
          }
          iVar7 = *param_1;
          iVar5 = param_1[2];
          iVar6 = param_1[6];
          if (iVar7 == 0) {
            iVar15 = param_1[10];
            iVar11 = param_1[0xe];
            if ((((iVar5 == 0) || (iVar6 == 0)) || (iVar15 == 0)) ||
               ((iVar11 == 0 || (param_1[0x12] == 0)))) goto LAB_011de79c;
          }
          else {
            iVar15 = param_1[10];
            iVar11 = param_1[0xe];
            if (((iVar5 == 0) && ((iVar6 == 0 && (iVar15 == 0)))) && (iVar11 == 0)) {
              if (param_1[0x12] == 0 && param_1[0x16] == 0) goto LAB_011de898;
              iVar11 = 0;
              iVar15 = 0;
            }
LAB_011de79c:
            if (aiStack_f0[0] == 0) {
              if ((((iStack_e8 != 0) && (iStack_d8 != 0)) && (iStack_c8 != 0)) &&
                 ((iStack_b8 != 0 && (iStack_a8 != 0)))) {
LAB_011de808:
                uVar14 = *(undefined8 *)(param_1 + 8);
                *(undefined8 *)(param_1 + 8) = uStack_d0;
                uVar12 = *(undefined8 *)(param_1 + 0xc);
                *(undefined8 *)(param_1 + 0xc) = uStack_c0;
                uVar17 = *(undefined8 *)(param_1 + 0x10);
                *param_1 = aiStack_f0[0];
                uVar16 = *(undefined8 *)(param_1 + 4);
                param_1[2] = iStack_e8;
                uVar13 = *(undefined8 *)(param_1 + 0x14);
                iVar2 = param_1[0x12];
                *(undefined8 *)(param_1 + 0x14) = uStack_a0;
                iVar3 = param_1[0x16];
                *(undefined8 *)(param_1 + 4) = uStack_e0;
                param_1[6] = iStack_d8;
                param_1[10] = iStack_c8;
                param_1[0xe] = iStack_b8;
                *(undefined8 *)(param_1 + 0x10) = uStack_b0;
                param_1[0x12] = iStack_a8;
                param_1[0x16] = iStack_98;
                aiStack_f0[0] = iVar7;
                iStack_e8 = iVar5;
                uStack_e0 = uVar16;
                iStack_d8 = iVar6;
                uStack_d0 = uVar14;
                iStack_c8 = iVar15;
                uStack_c0 = uVar12;
                iStack_b8 = iVar11;
                uStack_b0 = uVar17;
                iStack_a8 = iVar2;
                uStack_a0 = uVar13;
                iStack_98 = iVar3;
              }
            }
            else if (iStack_e8 == 0) {
              if (iStack_d8 == 0) {
                if (iStack_c8 == 0) {
                  if (iStack_b8 == 0) {
                    if (iStack_a8 == 0 && iStack_98 == 0) {
                      iStack_a8 = 0;
                      iStack_b8 = 0;
                      iStack_c8 = 0;
                      iStack_98 = 0;
                      goto LAB_011de808;
                    }
                  }
                }
              }
            }
          }
LAB_011de898:
          if ((param_1[0x18] == 0) && (aiStack_90[0] != 0)) {
            param_1[0x18] = aiStack_90[0];
            pvVar10 = *(void **)(param_1 + 0x1a);
            uVar17 = 1;
            aiStack_90[0] = 0;
            *(void **)(param_1 + 0x1a) = pvStack_88;
            pvStack_88 = pvVar10;
          }
          else {
            uVar17 = 1;
          }
          goto LAB_011de420;
        }
      }
    }
    else {
      uStack_60 = param_2[3];
      aiStack_48[0] = 0;
      uStack_38 = CONCAT44(uStack_38._4_4_,iVar7);
      iStack_58 = iVar7;
      uStack_40 = uStack_60;
      uVar8 = FUN_0104aa74(&puStack_68,&uStack_40,&uStack_60);
      if ((uVar8 & 1) != 0) {
        uStack_38 = CONCAT44(uStack_54,iStack_58);
        uStack_40 = uStack_60;
        uVar8 = FUN_0104aca8(aiStack_48,&uStack_40,&uStack_60);
        if ((uVar8 & 1) != 0) {
          uStack_40 = uStack_60;
          uStack_38 = CONCAT44(uStack_38._4_4_,aiStack_48[0]);
          uVar8 = FUN_011dce44(aiStack_f0,(ulong)puStack_68 & 0xffffffff,&uStack_40);
          if ((uVar8 & 1) != 0) goto LAB_011de4b4;
        }
      }
    }
  }
LAB_011de41c:
  uVar17 = 0;
LAB_011de420:
  FUN_00d8f63c(aiStack_f0);
  return uVar17;
}

