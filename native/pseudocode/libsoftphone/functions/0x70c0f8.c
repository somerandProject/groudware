// rea decompile_all
// name: FUN_0070c0f8
// address: 0x70c0f8
// body: available
// range: 0x70c0f8-0x70c4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0070c0f8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  long *plVar13;
  void *pvVar14;
  int *piVar15;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  int local_c0 [2];
  long local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  lVar7 = FUN_00c52b58();
  uStack_68 = param_2[1];
  uStack_70 = *param_2;
  uStack_78 = param_3[1];
  local_80 = *param_3;
  plVar8 = (long *)(**(code **)(**(long **)(lVar7 + 0x20) + 0x30))
                             (*(long **)(lVar7 + 0x20),&uStack_70,&local_80);
  if (plVar8 != (long *)0x0) {
    iVar5 = FUN_0070c664(plVar8,&PTR_s_contactEntries_013ceef8);
    piVar15 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar8[1]) {
      piVar15 = (int *)(*plVar8 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar15 + 2;
    if (*piVar15 != 2) {
      piVar11 = (int *)&DAT_0148bbd8;
    }
    if (piVar11[2] != 0) {
      piVar15 = *(int **)piVar11;
      piVar11 = piVar15 + (long)piVar11[2] * 6;
      do {
        plVar13 = (long *)(piVar15 + 2);
        plVar8 = plVar13;
        if (*piVar15 != 3) {
          plVar8 = &DAT_0148bc00;
        }
        iVar5 = FUN_0070c664(plVar8,&PTR_DAT_013cef48);
        piVar1 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar8[1]) {
          piVar1 = (int *)(*plVar8 + (long)iVar5 * 0x28 + 0x10);
        }
        piVar2 = piVar1 + 2;
        if (*piVar1 != 1) {
          piVar2 = (int *)&DAT_0148bc10;
        }
        puVar12 = &DAT_002bc31a;
        if (*(undefined4 **)piVar2 != (undefined4 *)0x0) {
          puVar12 = *(undefined4 **)piVar2;
        }
        if ((piVar2[2] == 3) && (iVar5 = memcmp(puVar12,&DAT_0028752c,3), iVar5 == 0)) {
          plVar8 = plVar13;
          if (*piVar15 != 3) {
            plVar8 = &DAT_0148bc00;
          }
          iVar5 = FUN_0070c664(plVar8,&PTR_DAT_013cef68);
          piVar1 = &DAT_0148bbe8;
          if (iVar5 != (int)plVar8[1]) {
            piVar1 = (int *)(*plVar8 + (long)iVar5 * 0x28 + 0x10);
          }
          piVar2 = piVar1 + 2;
          if (*piVar1 != 1) {
            piVar2 = (int *)&DAT_0148bc10;
          }
          FUN_0121c350(&local_90,piVar2,0,0x7fffffff);
          if ((int)local_88 == 0) {
            if (*piVar15 != 3) {
              plVar13 = &DAT_0148bc00;
            }
                    /* try { // try from 0070c2d4 to 0070c323 has its CatchHandler @ 0070c508 */
            iVar5 = FUN_0070c664(plVar13,&PTR_DAT_013cef58);
            piVar1 = &DAT_0148bbe8;
            if (iVar5 != (int)plVar13[1]) {
              piVar1 = (int *)(*plVar13 + (long)iVar5 * 0x28 + 0x10);
            }
            piVar2 = piVar1 + 2;
            if (*piVar1 != 1) {
              piVar2 = (int *)&DAT_0148bc10;
            }
            FUN_0121cbc8(&local_90,piVar2,0,0x7fffffff);
          }
                    /* try { // try from 0070c324 to 0070c33b has its CatchHandler @ 0070c50c */
          lVar7 = FUN_00c52b58();
          (**(code **)(**(long **)(lVar7 + 0x70) + 200))(&local_a0);
          if (local_98 == 0) {
            iVar5 = 4;
          }
          else {
            lVar7 = (long)local_98 << 2;
            puVar12 = local_a0;
            do {
              uVar3 = *puVar12;
                    /* try { // try from 0070c354 to 0070c36f has its CatchHandler @ 0070c54c */
              lVar9 = FUN_00c52b58();
              (**(code **)(**(long **)(lVar9 + 0x70) + 0xc0))
                        (&local_b0,*(long **)(lVar9 + 0x70),uVar3);
                    /* try { // try from 0070c370 to 0070c3af has its CatchHandler @ 0070c548 */
              lVar9 = FUN_00c52b58();
              local_e0 = &DAT_002bc31a;
              if ((undefined4 *)CONCAT44(uStack_8c,local_90) != (undefined4 *)0x0) {
                local_e0 = (undefined4 *)CONCAT44(uStack_8c,local_90);
              }
              uStack_c8 = uStack_a8;
              local_d0 = local_b0;
              local_d8 = (int)local_88;
              (**(code **)(**(long **)(lVar9 + 0x70) + 0x70))
                        (local_c0,*(long **)(lVar9 + 0x70),&local_d0,&local_e0);
              iVar4 = local_c0[0];
              if (local_c0[0] == 0) {
                iVar5 = 5;
              }
              else {
                    /* try { // try from 0070c3b8 to 0070c3c3 has its CatchHandler @ 0070c514 */
                FUN_00684c38(param_1,local_c0);
                iVar5 = 1;
              }
              if (*(int *)(local_b8 + -4) != 0) {
                pvVar14 = (void *)(local_b8 + -8);
                iVar6 = FUN_013a0a00(0xffffffff,pvVar14);
                if (iVar6 == 1) {
                  operator_delete__(pvVar14);
                }
              }
              if (iVar4 != 0) goto LAB_0070c42c;
              puVar12 = puVar12 + 1;
              lVar7 = lVar7 + -4;
            } while (lVar7 != 0);
            iVar5 = 4;
          }
LAB_0070c42c:
          local_98 = 0;
          if (local_94 != 0) {
            memset(local_a0,0,(long)local_94 << 2);
          }
          if (local_a0 != (undefined4 *)0x0) {
            operator_delete__(local_a0);
          }
          FUN_0121c4d4(&local_90);
          if (iVar5 != 4) {
            if (iVar5 != 0) {
              return;
            }
            break;
          }
        }
        piVar15 = piVar15 + 6;
      } while (piVar15 != piVar11);
    }
  }
  local_90 = 0;
  local_88 = &DAT_003217e4;
                    /* try { // try from 0070c478 to 0070c483 has its CatchHandler @ 0070c4d0 */
  FUN_00684c38(param_1,&local_90);
  if (*(int *)(local_88 + -4) != 0) {
    puVar10 = local_88 + -8;
    iVar5 = FUN_013a0a00(0xffffffff,puVar10);
    if (iVar5 == 1) {
      operator_delete__(puVar10);
    }
  }
  return;
}

