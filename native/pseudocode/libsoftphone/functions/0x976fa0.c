// rea decompile_all
// name: FUN_00976fa0
// address: 0x976fa0
// body: available
// range: 0x976fa0-0x9775db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00976fa0(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 *__s1;
  int *piVar1;
  long *plVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  undefined4 *puVar9;
  long lVar10;
  long *plVar11;
  undefined1 auStack_d8 [8];
  int local_d0;
  undefined1 auStack_c8 [16];
  int local_b8 [2];
  int local_b0;
  undefined4 uStack_ac;
  int local_a8;
  undefined4 *local_a0;
  int local_98;
  undefined4 uStack_94;
  int local_90 [4];
  undefined4 *local_80;
  int local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  local_78 = *(int *)(param_3 + 1);
  if (local_78 != 0) {
    local_68 = *(undefined4 *)(param_3 + 3);
    local_70 = &DAT_002bc31a;
    if ((undefined4 *)param_3[2] != (undefined4 *)0x0) {
      local_70 = (undefined4 *)param_3[2];
    }
    local_80 = &DAT_002bc31a;
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      local_80 = (undefined4 *)*param_3;
    }
    plVar8 = (long *)(**(code **)(**(long **)(DAT_014693a0 + 0x788) + 0x28))
                               (*(long **)(DAT_014693a0 + 0x788),&local_70,&local_80);
    if (plVar8 != (long *)0x0) {
      iVar7 = *(int *)(param_2 + 0x38);
      if (iVar7 != 0) {
        if (iVar7 != *(int *)(param_3 + 1)) {
          return;
        }
        puVar9 = *(undefined4 **)(param_2 + 0x30);
        puVar5 = &DAT_002bc31a;
        if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)*param_3;
        }
        __s1 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          __s1 = puVar9;
        }
        iVar7 = memcmp(__s1,puVar5,(long)iVar7);
        if (iVar7 != 0) {
          return;
        }
        iVar7 = *(int *)(param_2 + 0x48);
        puVar5 = &DAT_002bc31a;
        if (*(undefined4 **)(param_2 + 0x40) != (undefined4 *)0x0) {
          puVar5 = *(undefined4 **)(param_2 + 0x40);
        }
        puVar9 = &DAT_002bc31a;
        if ((undefined4 *)param_3[2] != (undefined4 *)0x0) {
          puVar9 = (undefined4 *)param_3[2];
        }
        if (iVar7 != *(int *)(param_3 + 3)) {
          return;
        }
        if ((iVar7 != 0) && (iVar7 = memcmp(puVar5,puVar9,(long)iVar7), iVar7 != 0)) {
          return;
        }
      }
      iVar7 = FUN_0070c664(plVar8,&PTR_DAT_013ceec8);
      piVar3 = &DAT_0148bbe8;
      if (iVar7 != (int)plVar8[1]) {
        piVar3 = (int *)(*plVar8 + (long)iVar7 * 0x28 + 0x10);
      }
      piVar4 = piVar3 + 2;
      if (*piVar3 != 1) {
        piVar4 = (int *)&DAT_0148bc10;
      }
      iVar7 = FUN_0070c664(plVar8,&PTR_s_contactId_013ceed8);
      piVar3 = &DAT_0148bbe8;
      if (iVar7 != (int)plVar8[1]) {
        piVar3 = (int *)(*plVar8 + (long)iVar7 * 0x28 + 0x10);
      }
      piVar1 = piVar3 + 2;
      if (*piVar3 != 1) {
        piVar1 = (int *)&DAT_0148bc10;
      }
      FUN_0121c350(&local_a0,piVar1,0,0x7fffffff);
                    /* try { // try from 00977138 to 0097714b has its CatchHandler @ 00977634 */
      FUN_0121c350(local_90,piVar4,0,0x7fffffff);
                    /* try { // try from 0097714c to 00977177 has its CatchHandler @ 00977648 */
      FUN_0121cbc8((undefined8 *)(param_2 + 0x30),&local_a0,0,0x7fffffff);
      FUN_0121cbc8(param_2 + 0x40,local_90,0,0x7fffffff);
      FUN_0121c4d4(local_90);
      FUN_0121c4d4(&local_a0);
      iVar7 = FUN_0070c664(plVar8,&PTR_s_displayName_013ceee8);
      piVar3 = &DAT_0148bbe8;
      if (iVar7 != (int)plVar8[1]) {
        piVar3 = (int *)(*plVar8 + (long)iVar7 * 0x28 + 0x10);
      }
      piVar4 = piVar3 + 2;
      if (*piVar3 != 1) {
        piVar4 = (int *)&DAT_0148bc10;
      }
      FUN_0121cbc8(param_2 + 0x10,piVar4,0,0x7fffffff);
      iVar7 = FUN_0070c664(plVar8,&PTR_s_contactEntries_013ceef8);
      piVar3 = &DAT_0148bbe8;
      if (iVar7 != (int)plVar8[1]) {
        piVar3 = (int *)(*plVar8 + (long)iVar7 * 0x28 + 0x10);
      }
      plVar11 = (long *)(piVar3 + 2);
      if (*piVar3 != 2) {
        plVar11 = &DAT_0148bbd8;
      }
      lVar6 = plVar11[1];
      if ((int)lVar6 != 0) {
        lVar10 = *plVar11;
        plVar11 = (long *)(lVar10 + 8);
        do {
          plVar2 = plVar11;
          if ((int)plVar11[-1] != 3) {
            plVar2 = &DAT_0148bc00;
          }
          iVar7 = FUN_0070c664(plVar2,&PTR_s_entryId_013cef38);
          piVar3 = &DAT_0148bbe8;
          if (iVar7 != (int)plVar2[1]) {
            piVar3 = (int *)(*plVar2 + (long)iVar7 * 0x28 + 0x10);
          }
          piVar4 = piVar3 + 2;
          if (*piVar3 != 1) {
            piVar4 = (int *)&DAT_0148bc10;
          }
          iVar7 = piVar4[2];
          puVar5 = &DAT_002bc31a;
          if (*(undefined4 **)piVar4 != (undefined4 *)0x0) {
            puVar5 = *(undefined4 **)piVar4;
          }
          puVar9 = &DAT_002bc31a;
          if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
            puVar9 = (undefined4 *)*param_4;
          }
          if ((iVar7 == *(int *)(param_4 + 1)) &&
             ((iVar7 == 0 || (iVar7 = memcmp(puVar5,puVar9,(long)iVar7), iVar7 == 0)))) {
            plVar2 = plVar11;
            if ((int)plVar11[-1] != 3) {
              plVar2 = &DAT_0148bc00;
            }
            iVar7 = FUN_0070c664(plVar2,&PTR_s_label_013cefa8);
            piVar3 = &DAT_0148bbe8;
            if (iVar7 != (int)plVar2[1]) {
              piVar3 = (int *)(*plVar2 + (long)iVar7 * 0x28 + 0x10);
            }
            piVar4 = piVar3 + 2;
            if (*piVar3 != 1) {
              piVar4 = (int *)&DAT_0148bc10;
            }
            FUN_0121cbc8(param_2 + 0x20,piVar4,0,0x7fffffff);
            if ((int)plVar11[-1] != 3) {
              plVar11 = &DAT_0148bc00;
            }
            iVar7 = FUN_0070c664(plVar11,&PTR_DAT_013cef58);
            piVar3 = &DAT_0148bbe8;
            if (iVar7 != (int)plVar11[1]) {
              piVar3 = (int *)(*plVar11 + (long)iVar7 * 0x28 + 0x10);
            }
            piVar4 = piVar3 + 2;
            if (*piVar3 != 1) {
              piVar4 = (int *)&DAT_0148bc10;
            }
            FUN_0121c350(local_b8,param_2 + 0xa0,0,0x7fffffff);
                    /* try { // try from 00977388 to 00977393 has its CatchHandler @ 009775fc */
            FUN_010832b0(&local_a0,local_b8);
            FUN_0121c4d4(local_b8);
                    /* try { // try from 0097739c to 009773af has its CatchHandler @ 009775ec */
            FUN_0121c350(auStack_c8,piVar4,0,0x7fffffff);
                    /* try { // try from 009773b0 to 009773bb has its CatchHandler @ 009775dc */
            FUN_010832b0(local_b8,auStack_c8);
            if ((int)local_a0 == local_b8[0]) {
              puVar5 = &DAT_002bc31a;
              if ((undefined4 *)CONCAT44(uStack_94,local_98) != (undefined4 *)0x0) {
                puVar5 = (undefined4 *)CONCAT44(uStack_94,local_98);
              }
              puVar9 = &DAT_002bc31a;
              if ((undefined4 *)CONCAT44(uStack_ac,local_b0) != (undefined4 *)0x0) {
                puVar9 = (undefined4 *)CONCAT44(uStack_ac,local_b0);
              }
              if (local_90[0] == local_a8) {
                if (local_90[0] == 0) {
                  FUN_0121c4d4(&local_b0);
                  FUN_0121c4d4(auStack_c8);
                  FUN_0121c4d4(&local_98);
                }
                else {
                  iVar7 = memcmp(puVar5,puVar9,(long)local_90[0]);
                  FUN_0121c4d4(&local_b0);
                  FUN_0121c4d4(auStack_c8);
                  FUN_0121c4d4(&local_98);
                  if (iVar7 != 0) break;
                }
                local_98 = piVar4[2];
                local_a0 = &DAT_002bc31a;
                if (*(undefined4 **)piVar4 != (undefined4 *)0x0) {
                  local_a0 = *(undefined4 **)piVar4;
                }
                FUN_0121cc9c(param_2 + 0xa0,&local_a0);
                break;
              }
            }
            FUN_0121c4d4(&local_b0);
            FUN_0121c4d4(auStack_c8);
            FUN_0121c4d4(&local_98);
            break;
          }
          plVar2 = plVar11 + 2;
          plVar11 = plVar11 + 3;
        } while (plVar2 != (long *)(lVar10 + (long)(int)lVar6 * 0x18));
      }
      iVar7 = FUN_0070c664(plVar8,&PTR_s_cloudUsername_013cef78);
      piVar3 = &DAT_0148bbe8;
      if (iVar7 != (int)plVar8[1]) {
        piVar3 = (int *)(*plVar8 + (long)iVar7 * 0x28 + 0x10);
      }
      piVar4 = piVar3 + 2;
      if (*piVar3 != 1) {
        piVar4 = (int *)&DAT_0148bc10;
      }
      FUN_0121c350(local_b8,piVar4,0,0x7fffffff);
                    /* try { // try from 00977494 to 009774df has its CatchHandler @ 0097763c */
      iVar7 = FUN_0070c664(plVar8,&PTR_s_networkId_013cef88);
      piVar3 = &DAT_0148bbe8;
      if (iVar7 != (int)plVar8[1]) {
        piVar3 = (int *)(*plVar8 + (long)iVar7 * 0x28 + 0x10);
      }
      piVar4 = piVar3 + 2;
      if (*piVar3 != 1) {
        piVar4 = (int *)&DAT_0148bc10;
      }
      FUN_0121c350(auStack_d8,piVar4,0,0x7fffffff);
      if ((local_b0 != 0) && (local_d0 != 0)) {
                    /* try { // try from 009774f0 to 00977507 has its CatchHandler @ 00977608 */
        FUN_0121c350(&local_a0,local_b8,0,0x7fffffff);
                    /* try { // try from 00977510 to 00977523 has its CatchHandler @ 00977600 */
        FUN_0121c350(local_90,auStack_d8,0,0x7fffffff);
                    /* try { // try from 00977528 to 0097754f has its CatchHandler @ 00977610 */
        FUN_0121cbc8(param_2 + 0x80,&local_a0,0,0x7fffffff);
        FUN_0121cbc8(param_2 + 0x90,local_90,0,0x7fffffff);
        FUN_0121c4d4(local_90);
        FUN_0121c4d4(&local_a0);
      }
      FUN_0121c4d4(auStack_d8);
      FUN_0121c4d4(local_b8);
    }
  }
  return;
}

