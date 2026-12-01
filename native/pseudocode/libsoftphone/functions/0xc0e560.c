// rea decompile_all
// name: FUN_00c0e560
// address: 0xc0e560
// body: available
// range: 0xc0e560-0xc0eb43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c0e560(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  long *plVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  int *piVar15;
  int *piVar16;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined4 local_98;
  long *local_90;
  undefined1 local_88 [8];
  long *local_80;
  int local_78;
  undefined1 local_74 [4];
  long *local_70;
  int local_68;
  
  if (*(int *)(param_2 + 1) != 0) {
    plVar12 = (long *)*param_2;
    plVar1 = plVar12 + (long)*(int *)(param_2 + 1) * 2;
    do {
      iVar7 = FUN_0070c664(plVar12,&PTR_s_lnamePhonetic_013cf118);
      piVar9 = (int *)0x0;
      if (iVar7 != (int)plVar12[1]) {
        piVar9 = (int *)(*plVar12 + (long)iVar7 * 0x28 + 0x10);
      }
      iVar7 = FUN_0070c664(plVar12,&PTR_s_lname_013cf018);
      piVar4 = (int *)0x0;
      if (iVar7 != (int)plVar12[1]) {
        piVar4 = (int *)(*plVar12 + (long)iVar7 * 0x28 + 0x10);
      }
      FUN_0070c664(plVar12,&PTR_s_mnamePhonetic_013cf108);
      FUN_0070c664(plVar12,&PTR_s_mname_013cf008);
      iVar7 = FUN_0070c664(plVar12,&PTR_s_fnamePhonetic_013cf0f8);
      piVar2 = (int *)0x0;
      if (iVar7 != (int)plVar12[1]) {
        piVar2 = (int *)(*plVar12 + (long)iVar7 * 0x28 + 0x10);
      }
      iVar7 = FUN_0070c664(plVar12,&PTR_s_fname_013ceff8);
      piVar16 = (int *)0x0;
      if (iVar7 != (int)plVar12[1]) {
        piVar16 = (int *)(*plVar12 + (long)iVar7 * 0x28 + 0x10);
      }
      iVar7 = FUN_0070c664(plVar12,&PTR_s_company_013cf028);
      lVar11 = plVar12[1];
      piVar3 = (int *)0x0;
      if (iVar7 != (int)lVar11) {
        piVar3 = (int *)(*plVar12 + (long)iVar7 * 0x28 + 0x10);
      }
      (**(code **)(*(long *)*param_1 + 0x18))(&local_80);
      local_68 = local_78;
      local_70 = local_80;
      local_80 = (long *)0x0;
      local_78 = 0;
      FUN_0121c414(&local_90,&local_70);
      plVar5 = (long *)&DAT_002bc31a;
      if (local_90 != (long *)0x0) {
        plVar5 = local_90;
      }
      if (((local_88._0_4_ == 9) && (*plVar5 != 0x737269467473616c || (char)plVar5[1] != 't')) &&
         (*plVar5 == 0x73614c7473726966 && (char)plVar5[1] == 't')) {
        FUN_0121c4d4(&local_90);
        piVar10 = piVar2;
        piVar15 = piVar4;
      }
      else {
        FUN_0121c4d4(&local_90);
        piVar10 = piVar9;
        piVar15 = piVar16;
        piVar9 = piVar2;
        piVar16 = piVar4;
      }
      local_78 = 0;
      local_74[0] = 0;
      local_80 = (long *)local_74;
      if (piVar10 != (int *)0x0) {
        piVar4 = piVar10 + 2;
        if (*piVar10 != 1) {
          piVar4 = (int *)&DAT_0148bc10;
        }
        if (piVar4[2] != 0) {
          local_70 = (long *)&DAT_002bc31a;
          if (*(long **)piVar4 != (long *)0x0) {
            local_70 = *(long **)piVar4;
          }
                    /* try { // try from 00c0e7c8 to 00c0e927 has its CatchHandler @ 00c0eb68 */
          local_68 = piVar4[2];
          FUN_0121d03c(&local_80,&local_70);
          FUN_0121d138(&local_80,0xb,1);
        }
      }
      if (piVar16 != (int *)0x0) {
        piVar4 = piVar16 + 2;
        if (*piVar16 != 1) {
          piVar4 = (int *)&DAT_0148bc10;
        }
        if (piVar4[2] != 0) {
          local_70 = (long *)&DAT_002bc31a;
          if (*(long **)piVar4 != (long *)0x0) {
            local_70 = *(long **)piVar4;
          }
          local_68 = piVar4[2];
          FUN_0121d03c(&local_80,&local_70);
          FUN_0121d138(&local_80,0xb,1);
        }
      }
      if (piVar9 != (int *)0x0) {
        piVar4 = piVar9 + 2;
        if (*piVar9 != 1) {
          piVar4 = (int *)&DAT_0148bc10;
        }
        if (piVar4[2] != 0) {
          local_70 = (long *)&DAT_002bc31a;
          if (*(long **)piVar4 != (long *)0x0) {
            local_70 = *(long **)piVar4;
          }
          local_68 = piVar4[2];
          FUN_0121d03c(&local_80,&local_70);
          FUN_0121d138(&local_80,0xb,1);
        }
      }
      if (piVar15 != (int *)0x0) {
        piVar9 = piVar15 + 2;
        if (*piVar15 != 1) {
          piVar9 = (int *)&DAT_0148bc10;
        }
        if (piVar9[2] != 0) {
          local_70 = (long *)&DAT_002bc31a;
          if (*(long **)piVar9 != (long *)0x0) {
            local_70 = *(long **)piVar9;
          }
          local_68 = piVar9[2];
          FUN_0121d03c(&local_80,&local_70);
          FUN_0121d138(&local_80,0xb,1);
        }
      }
      if (iVar7 != (int)lVar11) {
        piVar9 = piVar3 + 2;
        if (*piVar3 != 1) {
          piVar9 = (int *)&DAT_0148bc10;
        }
        if (piVar9[2] != 0) {
          local_70 = (long *)&DAT_002bc31a;
          if (*(long **)piVar9 != (long *)0x0) {
            local_70 = *(long **)piVar9;
          }
          local_68 = piVar9[2];
          FUN_0121d03c(&local_80,&local_70);
          FUN_0121d138(&local_80,0xb,1);
        }
      }
      if (local_78 == 0) {
                    /* try { // try from 00c0e930 to 00c0e97f has its CatchHandler @ 00c0eb58 */
        iVar7 = FUN_0070c664(plVar12,&PTR_s_displayName_013ceee8);
        lVar11 = *plVar12 + (long)iVar7 * 0x28;
        if (iVar7 != (int)plVar12[1]) {
          piVar9 = (int *)(lVar11 + 0x18);
          if (*(int *)(lVar11 + 0x10) != 1) {
            piVar9 = (int *)&DAT_0148bc10;
          }
          FUN_0121cbc8(&local_80,piVar9,0,0x7fffffff);
        }
      }
      local_88 = (undefined1  [8])0x0;
      local_70 = (long *)&DAT_002bc31a;
      if (local_80 != (long *)0x0) {
        local_70 = local_80;
      }
      local_68 = local_78;
                    /* try { // try from 00c0e9a8 to 00c0e9b3 has its CatchHandler @ 00c0eb60 */
      local_90 = (long *)(local_88 + 4);
      FUN_01237b7c(&local_90,&local_70);
      iVar7 = local_88._0_4_;
      uVar13 = (ulong)local_88 & 0xffffffff;
      plVar5 = (long *)&DAT_002cc260;
      if (local_90 != (long *)0x0) {
        plVar5 = local_90;
      }
      if (local_88._0_4_ != 0) {
        uVar14 = 0;
        do {
          uVar6 = *(uint *)((long)plVar5 + uVar14 * 4);
          if ((uVar6 >> 0xb < 0x1b) || (uVar6 - 0xe000 < 0x102000)) {
            local_70 = (long *)CONCAT44(local_70._4_4_,uVar6);
                    /* try { // try from 00c0ea04 to 00c0ea0b has its CatchHandler @ 00c0eb70 */
            uVar8 = FUN_01223508(&local_70);
            if ((uVar8 & 1) == 0) {
              iVar7 = (int)uVar14;
              break;
            }
          }
          uVar14 = uVar14 + 1;
        } while (uVar13 != uVar14);
        if (iVar7 != 0) {
          local_a0 = &DAT_002cbbb4;
          local_98 = 2;
                    /* try { // try from 00c0ea2c to 00c0ea3f has its CatchHandler @ 00c0eb54 */
          FUN_0121e454(&local_90,0,iVar7,&local_a0);
          local_70 = (long *)&DAT_002cc260;
          if (local_90 != (long *)0x0) {
            local_70 = local_90;
          }
          uStack_a8 = 0;
          local_68 = local_88._0_4_;
                    /* try { // try from 00c0ea68 to 00c0ea73 has its CatchHandler @ 00c0eb44 */
          local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
          FUN_01237a84(&local_b0,&local_70);
          FUN_0121cd54(&local_80,&local_b0,0,0x7fffffff);
          FUN_0121c4d4(&local_b0);
        }
      }
                    /* try { // try from 00c0ea90 to 00c0eae3 has its CatchHandler @ 00c0eb64 */
      piVar9 = (int *)FUN_0073a84c(plVar12,&PTR_s_sortKey_013cf158);
      if (*piVar9 != 1) {
        if (*piVar9 - 1U < 3) {
          FUN_01096c14(piVar9);
        }
        *piVar9 = 1;
        *(int **)(piVar9 + 2) = piVar9 + 5;
        piVar9[4] = 0;
        piVar9[5] = 0;
      }
      FUN_0121cbc8(piVar9 + 2,&local_80,0,0x7fffffff);
      FUN_0121c8d0(&local_90);
      FUN_0121c4d4(&local_80);
      plVar12 = plVar12 + 2;
    } while (plVar12 != plVar1);
  }
  return;
}

