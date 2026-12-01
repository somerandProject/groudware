// rea decompile_all
// name: FUN_011de3b8
// address: 0x11de3b8
// body: available
// range: 0x11de3b8-0x11de8cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011de3b8(int *param_1,undefined8 *param_2)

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
  int local_f0 [2];
  int local_e8;
  undefined8 local_e0;
  int local_d8;
  undefined8 local_d0;
  int local_c8;
  undefined8 local_c0;
  int local_b8;
  undefined8 local_b0;
  int local_a8;
  undefined8 local_a0;
  int local_98;
  int local_90 [2];
  void *local_88;
  undefined1 auStack_80 [8];
  int local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 local_50 [2];
  int local_48 [2];
  undefined8 local_40;
  undefined8 uStack_38;
  
  FUN_00da1410(local_f0);
  if ((*(int *)(param_2 + 1) == 6) &&
     (plVar9 = (long *)*param_2,
     (*plVar9 == 0x200000001 && plVar9[1] == 0x273d00000348) && plVar9[2] == 0x100000002)) {
    iVar7 = *(int *)(param_2 + 2);
    if (iVar7 == 0) {
LAB_011de4b4:
      puVar1 = param_2 + 4;
      local_40 = param_2[6];
      local_68 = puVar1;
      uStack_38._0_4_ = *(undefined4 *)(param_2 + 5);
      FUN_0107d06c(puVar1,&local_40);
      local_60 = param_2[6];
      iStack_58 = *(int *)(param_2 + 5);
      local_50[0] = 0;
                    /* try { // try from 011de500 to 011de55f has its CatchHandler @ 011de8d8 */
      local_40 = local_60;
      uStack_38._0_4_ = iStack_58;
      bVar4 = FUN_0104aa74(local_48,&local_40,&local_60);
      if ((bVar4 & local_48[0] == 0x20000010) == 1) {
        uStack_38._0_4_ = iStack_58;
        uStack_38._4_4_ = uStack_54;
        local_40 = local_60;
        auVar18 = FUN_0104aca8(local_50,&local_40,&local_60);
        if ((auVar18._0_8_ & 1) == 0) goto LAB_011de568;
        local_40 = local_60;
        uStack_38._0_4_ = local_50[0];
        uVar8 = FUN_011dda98(local_f0,auVar18._8_8_,&local_40);
        uVar8 = uVar8 & 0xffffffff;
      }
      else {
LAB_011de568:
        uVar8 = 0;
      }
      local_40 = param_2[6];
      uStack_38 = CONCAT44(uStack_38._4_4_,*(undefined4 *)(param_2 + 5));
                    /* try { // try from 011de57c to 011de587 has its CatchHandler @ 011de8d4 */
      FUN_0107cea8(puVar1,&local_40);
      iVar7 = local_90[0];
      if (((uVar8 & 1) != 0) &&
         (((local_90[0] == 0 || (*(int *)(param_2 + 8) == 0)) ||
          ((local_90[0] == *(int *)(param_2 + 8) &&
           (iVar5 = memcmp(local_88,(void *)param_2[9],(long)local_90[0]), iVar5 == 0)))))) {
        if (local_f0[0] == 0) {
          if ((((local_e8 != 0) && (local_d8 != 0)) && (local_c8 != 0)) &&
             ((local_b8 != 0 && (local_a8 != 0)))) goto LAB_011de614;
        }
        else if ((((local_e8 == 0) && ((local_d8 == 0 && (local_c8 == 0)))) && (local_b8 == 0)) &&
                (local_a8 == 0 && local_98 == 0)) {
LAB_011de614:
          if (*param_1 == 0) {
            if ((((param_1[2] != 0) && (param_1[6] != 0)) && (param_1[10] != 0)) &&
               ((param_1[0xe] != 0 && (param_1[0x12] != 0)))) goto LAB_011de670;
          }
          else if (((param_1[2] == 0) && ((param_1[6] == 0 && (param_1[10] == 0)))) &&
                  ((param_1[0xe] == 0 && (param_1[0x12] == 0 && param_1[0x16] == 0)))) {
LAB_011de670:
                    /* try { // try from 011de670 to 011de67b has its CatchHandler @ 011de8e8 */
            uVar8 = FUN_011dd94c(param_1,local_f0);
            if ((uVar8 & 1) == 0) goto LAB_011de41c;
            iVar7 = local_90[0];
          }
        }
        iVar5 = param_1[0x18];
        if ((((iVar7 == 0) || (iVar5 == 0)) ||
            ((iVar5 == iVar7 &&
             (iVar6 = memcmp(*(void **)(param_1 + 0x1a),local_88,(long)iVar7), iVar6 == 0)))) &&
           (((*(int *)(param_2 + 8) == 0 || (iVar5 == 0)) ||
            ((iVar5 == iVar7 &&
             ((iVar7 == 0 ||
              (iVar7 = memcmp(*(void **)(param_1 + 0x1a),local_88,(long)iVar7), iVar7 == 0)))))))) {
                    /* try { // try from 011de6e8 to 011de737 has its CatchHandler @ 011de8d0 */
          FUN_0107d284(param_1 + 0x1c,auStack_80);
          iVar7 = param_1[0x1e];
          param_1[0x1e] = local_78;
          uVar17 = *(undefined8 *)(param_1 + 0x20);
          *(undefined8 *)(param_1 + 0x20) = local_70;
          local_78 = iVar7;
          local_70 = uVar17;
          if ((local_90[0] == 0) && (*(int *)(param_2 + 8) != 0)) {
            local_40 = param_2[9];
            uStack_38 = CONCAT44(uStack_38._4_4_,*(int *)(param_2 + 8));
            FUN_00b1a8e4(local_90,&local_40);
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
            if (local_f0[0] == 0) {
              if ((((local_e8 != 0) && (local_d8 != 0)) && (local_c8 != 0)) &&
                 ((local_b8 != 0 && (local_a8 != 0)))) {
LAB_011de808:
                uVar14 = *(undefined8 *)(param_1 + 8);
                *(undefined8 *)(param_1 + 8) = local_d0;
                uVar12 = *(undefined8 *)(param_1 + 0xc);
                *(undefined8 *)(param_1 + 0xc) = local_c0;
                uVar17 = *(undefined8 *)(param_1 + 0x10);
                *param_1 = local_f0[0];
                uVar16 = *(undefined8 *)(param_1 + 4);
                param_1[2] = local_e8;
                uVar13 = *(undefined8 *)(param_1 + 0x14);
                iVar2 = param_1[0x12];
                *(undefined8 *)(param_1 + 0x14) = local_a0;
                iVar3 = param_1[0x16];
                *(undefined8 *)(param_1 + 4) = local_e0;
                param_1[6] = local_d8;
                param_1[10] = local_c8;
                param_1[0xe] = local_b8;
                *(undefined8 *)(param_1 + 0x10) = local_b0;
                param_1[0x12] = local_a8;
                param_1[0x16] = local_98;
                local_f0[0] = iVar7;
                local_e8 = iVar5;
                local_e0 = uVar16;
                local_d8 = iVar6;
                local_d0 = uVar14;
                local_c8 = iVar15;
                local_c0 = uVar12;
                local_b8 = iVar11;
                local_b0 = uVar17;
                local_a8 = iVar2;
                local_a0 = uVar13;
                local_98 = iVar3;
              }
            }
            else if (local_e8 == 0) {
              if (local_d8 == 0) {
                if (local_c8 == 0) {
                  if (local_b8 == 0) {
                    if (local_a8 == 0 && local_98 == 0) {
                      local_a8 = 0;
                      local_b8 = 0;
                      local_c8 = 0;
                      local_98 = 0;
                      goto LAB_011de808;
                    }
                  }
                }
              }
            }
          }
LAB_011de898:
          if ((param_1[0x18] == 0) && (local_90[0] != 0)) {
            param_1[0x18] = local_90[0];
            pvVar10 = *(void **)(param_1 + 0x1a);
            uVar17 = 1;
            local_90[0] = 0;
            *(void **)(param_1 + 0x1a) = local_88;
            local_88 = pvVar10;
          }
          else {
            uVar17 = 1;
          }
          goto LAB_011de420;
        }
      }
    }
    else {
      local_60 = param_2[3];
      local_48[0] = 0;
      uStack_38 = CONCAT44(uStack_38._4_4_,iVar7);
                    /* try { // try from 011de460 to 011de4d7 has its CatchHandler @ 011de8e8 */
      iStack_58 = iVar7;
      local_40 = local_60;
      uVar8 = FUN_0104aa74(&local_68,&local_40,&local_60);
      if ((uVar8 & 1) != 0) {
        uStack_38 = CONCAT44(uStack_54,iStack_58);
        local_40 = local_60;
        uVar8 = FUN_0104aca8(local_48,&local_40,&local_60);
        if ((uVar8 & 1) != 0) {
          local_40 = local_60;
          uStack_38 = CONCAT44(uStack_38._4_4_,local_48[0]);
          uVar8 = FUN_011dce44(local_f0,(ulong)local_68 & 0xffffffff,&local_40);
          if ((uVar8 & 1) != 0) goto LAB_011de4b4;
        }
      }
    }
  }
LAB_011de41c:
  uVar17 = 0;
LAB_011de420:
  FUN_00d8f63c(local_f0);
  return uVar17;
}

