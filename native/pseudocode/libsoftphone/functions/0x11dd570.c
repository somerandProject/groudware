// rea decompile_all
// name: FUN_011dd570
// address: 0x11dd570
// body: available
// range: 0x11dd570-0x11dd933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011dd570(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  ulong *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  int iVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int local_d8 [2];
  int local_d0;
  undefined8 local_c8;
  int local_c0;
  undefined8 local_b8;
  int local_b0;
  undefined8 local_a8;
  int local_a0;
  undefined8 local_98;
  int local_90;
  undefined8 local_88;
  int local_80;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40 [2];
  undefined4 local_38 [2];
  undefined8 local_30;
  undefined8 uStack_28;
  
  FUN_00da1410(local_d8);
  if (*(int *)(param_2 + 1) == 5) {
    puVar7 = (ulong *)*param_2;
    uVar11 = *puVar7 ^ 0x300000001;
    uVar14 = puVar7[1] ^ 0x100000084;
    uVar8 = (ulong)(uint)puVar7[2];
LAB_011dd628:
    if ((uVar11 == 0 && uVar14 == 0) && uVar8 == 0) {
LAB_011dd634:
      local_50 = param_2[3];
      local_40[0] = 0;
      uStack_48 = *(undefined4 *)(param_2 + 2);
      uStack_28 = CONCAT44(uStack_28._4_4_,uStack_48);
                    /* try { // try from 011dd650 to 011dd77f has its CatchHandler @ 011dd938 */
      local_30 = local_50;
      uVar8 = FUN_0104aa74(local_38,&local_30,&local_50);
      if ((uVar8 & 1) != 0) {
        uStack_28 = CONCAT44(uStack_44,uStack_48);
        local_30 = local_50;
        uVar8 = FUN_0104aca8(local_40,&local_30,&local_50);
        if ((uVar8 & 1) != 0) {
          local_30 = local_50;
          uStack_28 = CONCAT44(uStack_28._4_4_,local_40[0]);
          bVar6 = FUN_011dce44(local_d8,local_38[0],&local_30);
          if ((bVar6 & *(int *)(param_2 + 4) == 0) == 1) {
            if (local_d8[0] == 0) {
              if ((((local_d0 != 0) && (local_c0 != 0)) && (local_b0 != 0)) &&
                 ((local_a0 != 0 && (local_90 != 0)))) goto LAB_011dd718;
            }
            else if ((((local_d0 == 0) && ((local_c0 == 0 && (local_b0 == 0)))) && (local_a0 == 0))
                    && (local_90 == 0 && local_80 == 0)) {
LAB_011dd718:
              if (*param_1 == 0) {
                if ((((param_1[2] != 0) && (param_1[6] != 0)) && (param_1[10] != 0)) &&
                   ((param_1[0xe] != 0 && (param_1[0x12] != 0)))) goto LAB_011dd774;
              }
              else if (((param_1[2] == 0) && ((param_1[6] == 0 && (param_1[10] == 0)))) &&
                      ((param_1[0xe] == 0 && (param_1[0x12] == 0 && param_1[0x16] == 0)))) {
LAB_011dd774:
                uVar8 = FUN_011dd94c(param_1,local_d8);
                if ((uVar8 & 1) == 0) goto LAB_011dd7e4;
              }
            }
            local_30 = param_2[6];
            uStack_28 = CONCAT44(uStack_28._4_4_,*(undefined4 *)(param_2 + 5));
                    /* try { // try from 011dd798 to 011dd79f has its CatchHandler @ 011dd934 */
            FUN_00b1a8e4(param_1 + 0x18,&local_30);
            iVar1 = *param_1;
            iVar2 = param_1[2];
            iVar3 = param_1[6];
            if (iVar1 == 0) {
              iVar16 = param_1[10];
              iVar10 = param_1[0xe];
              if ((((iVar2 == 0) || (iVar3 == 0)) || (iVar16 == 0)) ||
                 ((iVar10 == 0 || (param_1[0x12] == 0)))) goto LAB_011dd824;
LAB_011dd870:
              uVar18 = 1;
            }
            else {
              iVar16 = param_1[10];
              iVar10 = param_1[0xe];
              if (((iVar2 == 0) && ((iVar3 == 0 && (iVar16 == 0)))) && (iVar10 == 0)) {
                if (param_1[0x12] == 0 && param_1[0x16] == 0) goto LAB_011dd870;
                iVar10 = 0;
                iVar16 = 0;
              }
LAB_011dd824:
              uVar18 = 1;
              if (local_d8[0] == 0) {
                if ((((local_d0 == 0) || (local_c0 == 0)) || (local_b0 == 0)) ||
                   ((local_a0 == 0 || (local_90 == 0)))) goto LAB_011dd7e8;
              }
              else {
                if (local_d0 != 0) goto LAB_011dd7e8;
                if (local_c0 != 0) goto LAB_011dd7e8;
                if (local_b0 != 0) goto LAB_011dd7e8;
                if (local_a0 != 0) goto LAB_011dd7e8;
                if (local_90 != 0 || local_80 != 0) goto LAB_011dd870;
                local_90 = 0;
                local_a0 = 0;
                local_b0 = 0;
                local_80 = 0;
              }
              uVar15 = *(undefined8 *)(param_1 + 8);
              *(undefined8 *)(param_1 + 8) = local_b8;
              uVar12 = *(undefined8 *)(param_1 + 0xc);
              *(undefined8 *)(param_1 + 0xc) = local_a8;
              uVar9 = *(undefined8 *)(param_1 + 0x10);
              *param_1 = local_d8[0];
              uVar17 = *(undefined8 *)(param_1 + 4);
              param_1[2] = local_d0;
              uVar13 = *(undefined8 *)(param_1 + 0x14);
              iVar4 = param_1[0x12];
              *(undefined8 *)(param_1 + 0x14) = local_88;
              iVar5 = param_1[0x16];
              *(undefined8 *)(param_1 + 4) = local_c8;
              uVar18 = 1;
              param_1[6] = local_c0;
              param_1[10] = local_b0;
              param_1[0xe] = local_a0;
              *(undefined8 *)(param_1 + 0x10) = local_98;
              param_1[0x12] = local_90;
              param_1[0x16] = local_80;
              local_d8[0] = iVar1;
              local_d0 = iVar2;
              local_c8 = uVar17;
              local_c0 = iVar3;
              local_b8 = uVar15;
              local_b0 = iVar16;
              local_a8 = uVar12;
              local_a0 = iVar10;
              local_98 = uVar9;
              local_90 = iVar4;
              local_88 = uVar13;
              local_80 = iVar5;
            }
            goto LAB_011dd7e8;
          }
        }
      }
    }
  }
  else if (*(int *)(param_2 + 1) == 6) {
    puVar7 = (ulong *)*param_2;
    if ((*puVar7 != 0x200000001 || puVar7[1] != 0x273d00000348) || puVar7[2] != 0x100000002) {
      uVar11 = *puVar7 ^ 0x200000001;
      uVar14 = puVar7[1] ^ 0x273d00000348;
      uVar8 = puVar7[2] ^ 0x200000002;
      goto LAB_011dd628;
    }
    goto LAB_011dd634;
  }
LAB_011dd7e4:
  uVar18 = 0;
LAB_011dd7e8:
  FUN_00d8f63c(local_d8);
  return uVar18;
}

