// rea decompile_all
// name: FUN_00c03878
// address: 0xc03878
// body: available
// range: 0xc03878-0xc05587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00c03878(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined4 *__s2;
  char *pcVar3;
  long *plVar4;
  char *pcVar5;
  int **ppiVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  bool bVar13;
  int iVar14;
  undefined4 uVar15;
  ulong uVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined8 *puVar21;
  byte *pbVar22;
  byte *pbVar23;
  uint uVar24;
  uint uVar25;
  long *plVar26;
  int iVar27;
  long lVar28;
  long *plVar29;
  int *local_350;
  int local_348;
  int *local_340;
  int local_338;
  int *local_330;
  int local_328;
  int *local_320;
  int local_318;
  int *local_310;
  int local_308;
  int local_300 [4];
  undefined *local_2f0;
  undefined4 local_2e8;
  undefined *local_2e0;
  undefined4 local_2d8;
  undefined *local_2d0;
  undefined4 local_2c8;
  undefined *local_2c0;
  undefined4 local_2b8;
  undefined4 *local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  long local_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [24];
  undefined1 auStack_260 [16];
  undefined4 local_250 [2];
  long local_248;
  undefined8 uStack_240;
  undefined *local_238;
  undefined4 local_230;
  undefined *local_228;
  undefined4 local_220;
  undefined1 *local_218;
  undefined4 local_210;
  undefined1 local_20c [4];
  undefined4 *local_208;
  int local_200;
  undefined1 local_1fc [4];
  undefined8 *local_1f8;
  undefined8 local_1f0;
  int local_1e8 [2];
  int *local_1e0;
  int local_1d8 [2];
  undefined8 local_1d0;
  undefined4 local_1c8;
  undefined4 *local_1c0;
  int iStack_1b8;
  undefined4 uStack_1b4;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined1 *local_198;
  undefined4 local_190;
  undefined4 *local_188;
  undefined4 local_180;
  long *local_178;
  undefined8 local_170;
  undefined4 *local_168;
  undefined4 local_160;
  undefined *local_158;
  undefined4 local_150;
  undefined4 *local_148;
  undefined4 local_140;
  undefined *local_138;
  undefined4 local_130;
  undefined4 *local_128;
  undefined4 local_120;
  undefined *local_118;
  undefined4 local_110;
  undefined4 *local_108;
  undefined4 local_100;
  undefined *local_f8;
  undefined4 local_f0;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined6 uStack_d8;
  undefined2 local_d2;
  undefined6 uStack_d0;
  undefined2 uStack_ca;
  int *local_c0;
  undefined8 uStack_b8;
  long *local_88;
  int local_80;
  int local_7c;
  
  local_2b0 = (undefined4 *)*param_2;
  uStack_2a8 = CONCAT44(uStack_2a8._4_4_,*(undefined4 *)(param_2 + 1));
  FUN_0121c414(&local_e8,&local_2b0);
  local_100 = 0;
  local_f8 = &DAT_002b79b7;
  local_108 = &DAT_002bc31a;
  local_f0 = 3;
                    /* try { // try from 00c038e4 to 00c038f3 has its CatchHandler @ 00c057ac */
  FUN_0121d5e4(&local_e8,&local_f8,&local_108);
  local_110 = 3;
  local_128 = &DAT_002bc31a;
  local_120 = 0;
  local_118 = &DAT_002bacb8;
                    /* try { // try from 00c0390c to 00c0391b has its CatchHandler @ 00c057a4 */
  FUN_0121d5e4(&local_e8,&local_118,&local_128);
  local_148 = &DAT_002bc31a;
  local_140 = 0;
  local_130 = 2;
  local_138 = &DAT_00279125;
                    /* try { // try from 00c03938 to 00c03947 has its CatchHandler @ 00c0579c */
  FUN_0121d5e4(&local_e8,&local_138,&local_148);
  local_150 = 2;
  local_168 = &DAT_002bc31a;
  local_160 = 0;
  local_158 = &DAT_002765e5;
                    /* try { // try from 00c03960 to 00c0396f has its CatchHandler @ 00c05794 */
  FUN_0121d5e4(&local_e8,&local_158,&local_168);
  local_170 = 0;
  local_178 = (long *)0x0;
  local_188 = &DAT_002bc31a;
  if (local_e8 != (undefined4 *)0x0) {
    local_188 = local_e8;
  }
  local_198 = &DAT_00273027;
  local_180 = local_e0;
  local_190 = 2;
                    /* try { // try from 00c039a4 to 00c039bb has its CatchHandler @ 00c0578c */
  FUN_0121bcdc(&local_178,&local_188,&local_198,0x7fffffff,1);
  local_1a0 = 0;
  local_1a8 = 0;
  if ((int)local_170 == 0) {
LAB_00c0550c:
    uVar12 = local_1a0;
    uVar11 = local_1a8;
    local_1a8 = 0;
    local_1a0 = 0;
    *param_1 = uVar11;
    param_1[1] = uVar12;
LAB_00c05524:
    FUN_006772d4(&local_1a8);
    if ((int)local_170 != 0) {
      local_170 = local_170 & 0xffffffff00000000;
    }
    if (local_170._4_4_ != 0) {
      memset(local_178,0,(long)local_170._4_4_ << 4);
    }
    if (local_178 != (long *)0x0) {
      operator_delete__(local_178);
    }
    FUN_0121c4d4(&local_e8);
    return;
  }
  plVar1 = local_178 + (long)(int)local_170 * 2;
  plVar26 = local_178;
LAB_00c03aa0:
  iVar27 = (int)plVar26[1];
  if (iVar27 != 0) {
    local_2b0 = (undefined4 *)*plVar26;
    local_210 = 0;
    uStack_2a8 = CONCAT44(uStack_1b4,iVar27);
    local_20c[0] = 0;
    local_200 = 0;
    local_1fc[0] = 0;
    local_1f8 = (undefined8 *)0x0;
    local_1f0 = 0;
    local_1e8[0] = 0;
    local_1c8 = 0;
    local_1d0 = 0xfffd0000fffd;
                    /* try { // try from 00c03af0 to 00c03af7 has its CatchHandler @ 00c057e8 */
    local_218 = local_20c;
    local_208 = (undefined4 *)local_1fc;
    local_1c0 = local_2b0;
    iStack_1b8 = iVar27;
    local_1c8 = FUN_012238e0((long)&local_1d0 + 4,&local_2b0);
    local_1b0 = 0;
                    /* try { // try from 00c03b00 to 00c03b07 has its CatchHandler @ 00c057d8 */
    uVar16 = FUN_00c024a8(&local_218);
    iVar27 = local_200;
    if ((uVar16 & 1) != 0) {
      if (DAT_01469ac8 == 0) {
LAB_00c03b80:
        iVar27 = 3;
        goto switchD_00c03bac_caseD_e;
      }
      lVar28 = DAT_01469ac8;
      puVar19 = &DAT_002bc31a;
      if (local_208 != (undefined4 *)0x0) {
        puVar19 = local_208;
      }
      while( true ) {
        iVar7 = *(int *)(lVar28 + 0x20);
        iVar14 = iVar7;
        if (iVar27 <= iVar7) {
          iVar14 = iVar27;
        }
        if (iVar14 == 0) break;
        __s2 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar28 + 0x18) != (undefined4 *)0x0) {
          __s2 = *(undefined4 **)(lVar28 + 0x18);
        }
        iVar14 = memcmp(puVar19,__s2,(long)iVar14);
        bVar13 = iVar14 < 0;
        if (iVar14 == 0) break;
LAB_00c03b38:
        lVar28 = *(long *)(lVar28 + (ulong)!bVar13 * 8);
        if (lVar28 == 0) goto LAB_00c03b80;
      }
      bVar13 = iVar27 < iVar7;
      if (iVar27 != iVar7) goto LAB_00c03b38;
      iVar27 = 0;
      switch(*(undefined4 *)(lVar28 + 0x28)) {
      case 0:
        ppiVar6 = &local_1e0;
        if (local_1e8[0] != 1) {
          ppiVar6 = (int **)&DAT_0148bc10;
        }
                    /* try { // try from 00c03bc8 to 00c03deb has its CatchHandler @ 00c057b8 */
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_displayName_013ceee8);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        FUN_0121cbc8(piVar18 + 2,ppiVar6,0,0x7fffffff);
        iVar27 = 0;
        goto switchD_00c03bac_caseD_e;
      case 1:
        ppiVar6 = &local_1e0;
        if (local_1e8[0] != 1) {
          ppiVar6 = (int **)&DAT_0148bc10;
        }
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_fnamePhonetic_013cf0f8);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        FUN_0121cbc8(piVar18 + 2,ppiVar6,0,0x7fffffff);
        iVar27 = 0;
        goto switchD_00c03bac_caseD_e;
      case 2:
        ppiVar6 = &local_1e0;
        if (local_1e8[0] != 1) {
          ppiVar6 = (int **)&DAT_0148bc10;
        }
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_mnamePhonetic_013cf108);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        FUN_0121cbc8(piVar18 + 2,ppiVar6,0,0x7fffffff);
        iVar27 = 0;
        goto switchD_00c03bac_caseD_e;
      case 3:
        ppiVar6 = &local_1e0;
        if (local_1e8[0] != 1) {
          ppiVar6 = (int **)&DAT_0148bc10;
        }
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_lnamePhonetic_013cf118);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        FUN_0121cbc8(piVar18 + 2,ppiVar6,0,0x7fffffff);
        iVar27 = 0;
        goto switchD_00c03bac_caseD_e;
      case 4:
        ppiVar6 = &local_1e0;
        if (local_1e8[0] != 1) {
          ppiVar6 = (int **)&DAT_0148bc10;
        }
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_contactId_013ceed8);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        FUN_0121cbc8(piVar18 + 2,ppiVar6,0,0x7fffffff);
        iVar27 = 0;
        goto switchD_00c03bac_caseD_e;
      case 5:
        if (local_1e8[0] != 2) goto LAB_00c044b4;
                    /* try { // try from 00c03e00 to 00c03e53 has its CatchHandler @ 00c05684 */
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_lname_013cf018);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        local_2b0 = &DAT_002bc31a;
        uStack_2a8 = uStack_2a8 & 0xffffffff00000000;
        FUN_0121cc9c(piVar18 + 2,&local_2b0);
                    /* try { // try from 00c03e54 to 00c03ea7 has its CatchHandler @ 00c05680 */
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_fname_013ceff8);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        local_2b0 = &DAT_002bc31a;
        uStack_2a8 = uStack_2a8 & 0xffffffff00000000;
        FUN_0121cc9c(piVar18 + 2,&local_2b0);
                    /* try { // try from 00c03ea8 to 00c03efb has its CatchHandler @ 00c0567c */
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_mname_013cf008);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        local_2b0 = &DAT_002bc31a;
        uStack_2a8 = uStack_2a8 & 0xffffffff00000000;
        FUN_0121cc9c(piVar18 + 2,&local_2b0);
                    /* try { // try from 00c03efc to 00c03f4f has its CatchHandler @ 00c05678 */
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_namePrefix_013cf138);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        local_2b0 = &DAT_002bc31a;
        uStack_2a8 = uStack_2a8 & 0xffffffff00000000;
        FUN_0121cc9c(piVar18 + 2,&local_2b0);
                    /* try { // try from 00c03f50 to 00c03fa3 has its CatchHandler @ 00c05674 */
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_nameSuffix_013cf148);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        local_2b0 = &DAT_002bc31a;
        uStack_2a8 = uStack_2a8 & 0xffffffff00000000;
        FUN_0121cc9c(piVar18 + 2,&local_2b0);
        iVar27 = local_1d8[0];
        switch(local_1d8[0]) {
        case 0:
          break;
        default:
          piVar18 = local_1e0 + 0x1a;
          if (local_1e0[0x18] != 1) {
            piVar18 = (int *)&DAT_0148bc10;
          }
                    /* try { // try from 00c0522c to 00c0543b has its CatchHandler @ 00c056b4 */
          piVar20 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_nameSuffix_013cf148);
          if (*piVar20 != 1) {
            if (*piVar20 - 1U < 3) {
              FUN_01096c14(piVar20);
            }
            *piVar20 = 1;
            *(int **)(piVar20 + 2) = piVar20 + 5;
            piVar20[4] = 0;
            piVar20[5] = 0;
          }
          FUN_0121cbc8(piVar20 + 2,piVar18,0,0x7fffffff);
        case 4:
          piVar18 = local_1e0 + 0x14;
          if (local_1e0[0x12] != 1) {
            piVar18 = (int *)&DAT_0148bc10;
          }
          piVar20 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_namePrefix_013cf138);
          if (*piVar20 != 1) {
            if (*piVar20 - 1U < 3) {
              FUN_01096c14(piVar20);
            }
            *piVar20 = 1;
            *(int **)(piVar20 + 2) = piVar20 + 5;
            piVar20[4] = 0;
            piVar20[5] = 0;
          }
          FUN_0121cbc8(piVar20 + 2,piVar18,0,0x7fffffff);
        case 3:
          piVar18 = local_1e0 + 0xe;
          if (local_1e0[0xc] != 1) {
            piVar18 = (int *)&DAT_0148bc10;
          }
          piVar20 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_mname_013cf008);
          if (*piVar20 != 1) {
            if (*piVar20 - 1U < 3) {
              FUN_01096c14(piVar20);
            }
            *piVar20 = 1;
            *(int **)(piVar20 + 2) = piVar20 + 5;
            piVar20[4] = 0;
            piVar20[5] = 0;
          }
          FUN_0121cbc8(piVar20 + 2,piVar18,0,0x7fffffff);
        case 2:
          piVar18 = local_1e0 + 8;
          if (local_1e0[6] != 1) {
            piVar18 = (int *)&DAT_0148bc10;
          }
          piVar20 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_fname_013ceff8);
          if (*piVar20 != 1) {
            if (*piVar20 - 1U < 3) {
              FUN_01096c14(piVar20);
            }
            *piVar20 = 1;
            *(int **)(piVar20 + 2) = piVar20 + 5;
            piVar20[4] = 0;
            piVar20[5] = 0;
          }
          FUN_0121cbc8(piVar20 + 2,piVar18,0,0x7fffffff);
        case 1:
          piVar18 = local_1e0 + 2;
          if (*local_1e0 != 1) {
            piVar18 = (int *)&DAT_0148bc10;
          }
          piVar20 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_lname_013cf018);
          if (*piVar20 != 1) {
            if (*piVar20 - 1U < 3) {
              FUN_01096c14(piVar20);
            }
            *piVar20 = 1;
            *(int **)(piVar20 + 2) = piVar20 + 5;
            piVar20[4] = 0;
            piVar20[5] = 0;
          }
          FUN_0121cbc8(piVar20 + 2,piVar18,0,0x7fffffff);
          iVar27 = 0;
        }
        goto switchD_00c03bac_caseD_e;
      case 6:
        ppiVar6 = &local_1e0;
        if (local_1e8[0] != 1) {
          ppiVar6 = (int **)&DAT_0148bc10;
        }
                    /* try { // try from 00c03fe0 to 00c04033 has its CatchHandler @ 00c057b8 */
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_notes_013cf0d8);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        FUN_0121cbc8(piVar18 + 2,ppiVar6,0,0x7fffffff);
        iVar27 = 0;
        goto switchD_00c03bac_caseD_e;
      case 7:
        if ((local_1e8[0] != 2) || (local_1d8[0] == 0)) goto LAB_00c044b4;
        piVar18 = local_1e0 + 2;
        if (*local_1e0 != 1) {
          piVar18 = (int *)&DAT_0148bc10;
        }
        if (piVar18[2] < 1) goto LAB_00c050b0;
                    /* try { // try from 00c04074 to 00c040c7 has its CatchHandler @ 00c055c8 */
        piVar20 = (int *)FUN_0073a84c(&local_1a8,&PTR_DAT_013cf128);
        if (*piVar20 != 1) {
          if (*piVar20 - 1U < 3) {
            FUN_01096c14(piVar20);
          }
          *piVar20 = 1;
          *(int **)(piVar20 + 2) = piVar20 + 5;
          piVar20[4] = 0;
          piVar20[5] = 0;
        }
        FUN_0121cbc8(piVar20 + 2,piVar18,0,0x7fffffff);
        iVar27 = 0;
        goto switchD_00c03bac_caseD_e;
      case 8:
        if ((local_1e8[0] == 2) && (local_1d8[0] == 7)) {
                    /* try { // try from 00c040e8 to 00c0411b has its CatchHandler @ 00c055c4 */
          piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_contactAddresses_013cef08);
          if (*piVar18 != 2) {
            if (*piVar18 - 1U < 3) {
              FUN_01096c14(piVar18);
            }
            piVar18[2] = 0;
            piVar18[3] = 0;
            piVar18[4] = 0;
            piVar18[5] = 0;
            *piVar18 = 2;
          }
          uStack_d8 = 0;
          local_d2 = 0;
          uStack_d0 = 0;
          uStack_ca = 0;
          local_c0 = (int *)((ulong)local_c0 & 0xffffffff00000000);
          local_228 = &DAT_0029b1fb;
          local_220 = 3;
                    /* try { // try from 00c04144 to 00c04153 has its CatchHandler @ 00c0559c */
          FUN_00652f40(&local_2b0,&local_228,&local_c0);
                    /* try { // try from 00c04154 to 00c04183 has its CatchHandler @ 00c055b4 */
          piVar20 = (int *)FUN_0073a84c(&uStack_d8,&PTR_s_addressId_013cf068);
          if (*piVar20 != 1) {
            if (*piVar20 - 1U < 3) {
              FUN_01096c14(piVar20);
            }
            *piVar20 = 1;
            *(int **)(piVar20 + 2) = piVar20 + 5;
            piVar20[4] = 0;
            piVar20[5] = 0;
          }
          FUN_0121cd54(piVar20 + 2,&local_2b0,0,0x7fffffff);
          FUN_0121c4d4(&local_2b0);
          piVar20 = local_1e0 + 0xe;
          if (local_1e0[0xc] != 1) {
            piVar20 = (int *)&DAT_0148bc10;
          }
                    /* try { // try from 00c041cc to 00c043df has its CatchHandler @ 00c05780 */
          piVar17 = (int *)FUN_0073a84c(&uStack_d8,&PTR_s_street_013cf078);
          if (*piVar17 != 1) {
            if (*piVar17 - 1U < 3) {
              FUN_01096c14(piVar17);
            }
            *piVar17 = 1;
            *(int **)(piVar17 + 2) = piVar17 + 5;
            piVar17[4] = 0;
            piVar17[5] = 0;
          }
          FUN_0121cbc8(piVar17 + 2,piVar20,0,0x7fffffff);
          piVar20 = local_1e0 + 0x14;
          if (local_1e0[0x12] != 1) {
            piVar20 = (int *)&DAT_0148bc10;
          }
          piVar17 = (int *)FUN_0073a84c(&uStack_d8,&PTR_DAT_013cf088);
          if (*piVar17 != 1) {
            if (*piVar17 - 1U < 3) {
              FUN_01096c14(piVar17);
            }
            *piVar17 = 1;
            *(int **)(piVar17 + 2) = piVar17 + 5;
            piVar17[4] = 0;
            piVar17[5] = 0;
          }
          FUN_0121cbc8(piVar17 + 2,piVar20,0,0x7fffffff);
          piVar20 = local_1e0 + 0x1a;
          if (local_1e0[0x18] != 1) {
            piVar20 = (int *)&DAT_0148bc10;
          }
          piVar17 = (int *)FUN_0073a84c(&uStack_d8,&PTR_s_state_013cf098);
          if (*piVar17 != 1) {
            if (*piVar17 - 1U < 3) {
              FUN_01096c14(piVar17);
            }
            *piVar17 = 1;
            *(int **)(piVar17 + 2) = piVar17 + 5;
            piVar17[4] = 0;
            piVar17[5] = 0;
          }
          FUN_0121cbc8(piVar17 + 2,piVar20,0,0x7fffffff);
          piVar20 = local_1e0 + 0x20;
          if (local_1e0[0x1e] != 1) {
            piVar20 = (int *)&DAT_0148bc10;
          }
          piVar17 = (int *)FUN_0073a84c(&uStack_d8,&PTR_DAT_013cf0a8);
          if (*piVar17 != 1) {
            if (*piVar17 - 1U < 3) {
              FUN_01096c14(piVar17);
            }
            *piVar17 = 1;
            *(int **)(piVar17 + 2) = piVar17 + 5;
            piVar17[4] = 0;
            piVar17[5] = 0;
          }
          FUN_0121cbc8(piVar17 + 2,piVar20,0,0x7fffffff);
          piVar20 = local_1e0 + 0x26;
          if (local_1e0[0x24] != 1) {
            piVar20 = (int *)&DAT_0148bc10;
          }
          piVar17 = (int *)FUN_0073a84c(&uStack_d8,&PTR_s_country_013cf0b8);
          if (*piVar17 != 1) {
            if (*piVar17 - 1U < 3) {
              FUN_01096c14(piVar17);
            }
            *piVar17 = 1;
            *(int **)(piVar17 + 2) = piVar17 + 5;
            piVar17[4] = 0;
            piVar17[5] = 0;
          }
          FUN_0121cbc8(piVar17 + 2,piVar20,0,0x7fffffff);
          local_238 = &DAT_002bdbf8;
          local_230 = 4;
                    /* try { // try from 00c043f4 to 00c04403 has its CatchHandler @ 00c055ac */
          FUN_00c05814(&local_88,&local_218,&local_238);
          if (local_80 != 0) {
            lVar28 = (long)local_80 << 4;
            plVar29 = local_88;
            do {
                    /* try { // try from 00c04414 to 00c0441f has its CatchHandler @ 00c05788 */
              FUN_00c05980(&uStack_d8,plVar29);
              plVar29 = plVar29 + 2;
              lVar28 = lVar28 + -0x10;
            } while (lVar28 != 0);
          }
                    /* try { // try from 00c0442c to 00c04433 has its CatchHandler @ 00c055a8 */
          FUN_00c05b50(&uStack_d8);
          local_2a0 = CONCAT26(uStack_ca,uStack_d0);
          uStack_2a8 = CONCAT26(local_d2,uStack_d8);
          local_c0 = (int *)0x0;
          local_2b0 = (undefined4 *)CONCAT44(local_2b0._4_4_,3);
          uStack_d8 = 0;
          local_d2 = 0;
          uStack_b8 = 0;
          uStack_d0 = 0;
          uStack_ca = 0;
          FUN_006772d4(&local_c0);
          iVar27 = piVar18[4];
          if (iVar27 == piVar18[5]) {
                    /* try { // try from 00c0447c to 00c0448b has its CatchHandler @ 00c05588 */
            FUN_008beac4(piVar18 + 2,(long)iVar27,0,&local_2b0);
          }
          else {
            puVar19 = (undefined4 *)(*(long *)(piVar18 + 2) + (long)iVar27 * 0x18);
            *puVar19 = 0;
                    /* try { // try from 00c04f2c to 00c04f33 has its CatchHandler @ 00c05588 */
            FUN_0073ae24(puVar19,&local_2b0);
            piVar18[4] = piVar18[4] + 1;
          }
                    /* try { // try from 00c04f40 to 00c04f47 has its CatchHandler @ 00c055a4 */
          FUN_01096c14(&local_2b0);
          if (local_80 != 0) {
            iVar27 = local_80 + -1;
            local_80 = iVar27;
            FUN_0121c4d4(local_88 + (long)iVar27 * 2);
            for (; iVar27 != 0; iVar27 = iVar27 + -1) {
              lVar28 = (long)local_80;
              local_80 = (int)(lVar28 + -1);
              FUN_0121c4d4(local_88 + (lVar28 + -1) * 2);
            }
          }
          break;
        }
        goto LAB_00c044b4;
      case 9:
        if (local_1e8[0] != 2) goto LAB_00c044b4;
        if (local_1d8[0] == 2) {
          piVar18 = local_1e0 + 2;
          if (*local_1e0 != 1) {
            piVar18 = (int *)&DAT_0148bc10;
          }
                    /* try { // try from 00c050d0 to 00c05207 has its CatchHandler @ 00c055cc */
          piVar20 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_company_013cf028);
          if (*piVar20 != 1) {
            if (*piVar20 - 1U < 3) {
              FUN_01096c14(piVar20);
            }
            *piVar20 = 1;
            *(int **)(piVar20 + 2) = piVar20 + 5;
            piVar20[4] = 0;
            piVar20[5] = 0;
          }
          FUN_0121cbc8(piVar20 + 2,piVar18,0,0x7fffffff);
          piVar18 = local_1e0 + 8;
          if (local_1e0[6] != 1) {
            piVar18 = (int *)&DAT_0148bc10;
          }
          piVar20 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_departmentName_013cf048);
          if (*piVar20 != 1) {
            if (*piVar20 - 1U < 3) {
              FUN_01096c14(piVar20);
            }
            *piVar20 = 1;
            *(int **)(piVar20 + 2) = piVar20 + 5;
            piVar20[4] = 0;
            piVar20[5] = 0;
          }
          FUN_0121cbc8(piVar20 + 2,piVar18,0,0x7fffffff);
          iVar27 = 0;
        }
        else {
          if (local_1d8[0] != 1) {
            if (local_1d8[0] == 0) goto LAB_00c044b4;
            goto LAB_00c050b0;
          }
          piVar18 = local_1e0 + 2;
          if (*local_1e0 != 1) {
            piVar18 = (int *)&DAT_0148bc10;
          }
          piVar20 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_company_013cf028);
          if (*piVar20 != 1) {
            if (*piVar20 - 1U < 3) {
              FUN_01096c14(piVar20);
            }
            *piVar20 = 1;
            *(int **)(piVar20 + 2) = piVar20 + 5;
            piVar20[4] = 0;
            piVar20[5] = 0;
          }
          FUN_0121cbc8(piVar20 + 2,piVar18,0,0x7fffffff);
          iVar27 = 0;
        }
        goto switchD_00c03bac_caseD_e;
      case 10:
                    /* try { // try from 00c044ec to 00c044fb has its CatchHandler @ 00c056a0 */
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_contactEntries_013ceef8);
        if (*piVar18 == 2) {
          local_300[0] = piVar18[4];
        }
        else {
          if (*piVar18 - 1U < 3) {
                    /* try { // try from 00c04974 to 00c0497b has its CatchHandler @ 00c056a0 */
            FUN_01096c14(piVar18);
          }
          local_300[0] = 0;
          piVar18[2] = 0;
          piVar18[3] = 0;
          piVar18[4] = 0;
          piVar18[5] = 0;
          *piVar18 = 2;
        }
        local_2c0 = &DAT_0029b1fb;
        local_2b8 = 3;
                    /* try { // try from 00c049a4 to 00c049b3 has its CatchHandler @ 00c05670 */
        FUN_00652f40(&local_88,&local_2c0,local_300);
        local_c0 = (int *)0x2931ad;
                    /* try { // try from 00c049d0 to 00c04a23 has its CatchHandler @ 00c05734 */
        uStack_b8._0_4_ = 7;
        FUN_0121c414(&local_2b0,&local_c0);
        local_2a0 = CONCAT44(local_2a0._4_4_,1);
        uStack_290 = 0;
        local_298 = (long)&uStack_290 + 4;
        FUN_0121cd54(&local_298,&local_88,0,0x7fffffff);
        local_c0 = (int *)&DAT_002bf363;
        uStack_b8 = CONCAT44(uStack_b8._4_4_,4);
        FUN_0121c414(auStack_288,&local_c0);
        uStack_b8 = 3;
        local_c0 = (int *)&DAT_0028752c;
                    /* try { // try from 00c04a34 to 00c04a3f has its CatchHandler @ 00c05660 */
        FUN_008c07b0(auStack_278,&local_c0);
        iVar27 = local_1e8[0];
        local_c0 = (int *)&DAT_0028a69f;
        uStack_b8 = CONCAT44(uStack_b8._4_4_,3);
                    /* try { // try from 00c04a5c to 00c04a6b has its CatchHandler @ 00c05734 */
        FUN_0121c414(auStack_260,&local_c0);
        ppiVar6 = &local_1e0;
        if (iVar27 != 1) {
          ppiVar6 = (int **)&DAT_0148bc10;
        }
        local_250[0] = 1;
        uStack_240 = 0;
        local_248 = (long)&uStack_240 + 4;
                    /* try { // try from 00c04a90 to 00c04a9b has its CatchHandler @ 00c05648 */
        FUN_0121cbc8(&local_248,ppiVar6,0,0x7fffffff);
        uStack_d8 = 0;
        local_d2 = 0;
        uStack_d0 = 0;
        uStack_ca = 0;
                    /* try { // try from 00c04aa0 to 00c04acb has its CatchHandler @ 00c05700 */
        FUN_00949094(&uStack_d8,&local_2b0,&local_2a0);
        FUN_00949094(&uStack_d8,auStack_288,auStack_278);
        FUN_00949094(&uStack_d8,auStack_260,local_250);
                    /* try { // try from 00c04acc to 00c04af3 has its CatchHandler @ 00c056fc */
        FUN_01096c14(local_250);
        FUN_0121c4d4(auStack_260);
        FUN_01096c14(auStack_278);
        FUN_0121c4d4(auStack_288);
        FUN_01096c14(&local_2a0);
        FUN_0121c4d4(&local_2b0);
        FUN_0121c4d4(&local_88);
        local_2d0 = &DAT_002bdbf8;
        local_2c8 = 4;
                    /* try { // try from 00c04b18 to 00c04b27 has its CatchHandler @ 00c05640 */
        FUN_00c05814(&local_88,&local_218,&local_2d0);
        if (local_80 != 0) {
          lVar28 = (long)local_80 << 4;
          plVar29 = local_88;
          do {
                    /* try { // try from 00c04b38 to 00c04b43 has its CatchHandler @ 00c057bc */
            FUN_00c05980(&uStack_d8,plVar29);
            plVar29 = plVar29 + 2;
            lVar28 = lVar28 + -0x10;
          } while (lVar28 != 0);
        }
                    /* try { // try from 00c04b50 to 00c04b57 has its CatchHandler @ 00c0563c */
        FUN_00c05b50(&uStack_d8);
        local_2a0 = CONCAT26(uStack_ca,uStack_d0);
        uStack_2a8 = CONCAT26(local_d2,uStack_d8);
        local_c0 = (int *)0x0;
        local_2b0 = (undefined4 *)CONCAT44(local_2b0._4_4_,3);
        uStack_d8 = 0;
        local_d2 = 0;
        uStack_b8 = 0;
        uStack_d0 = 0;
        uStack_ca = 0;
        FUN_006772d4(&local_c0);
        iVar27 = piVar18[4];
        if (iVar27 == piVar18[5]) {
                    /* try { // try from 00c04ba0 to 00c04baf has its CatchHandler @ 00c055d8 */
          FUN_008beac4(piVar18 + 2,(long)iVar27,0,&local_2b0);
        }
        else {
          puVar19 = (undefined4 *)(*(long *)(piVar18 + 2) + (long)iVar27 * 0x18);
          *puVar19 = 0;
                    /* try { // try from 00c04ebc to 00c04ec3 has its CatchHandler @ 00c055d8 */
          FUN_0073ae24(puVar19,&local_2b0);
          piVar18[4] = piVar18[4] + 1;
        }
                    /* try { // try from 00c04ed0 to 00c04ed7 has its CatchHandler @ 00c055d4 */
        FUN_01096c14(&local_2b0);
        if (local_80 != 0) {
          iVar27 = local_80 + -1;
          local_80 = iVar27;
          FUN_0121c4d4(local_88 + (long)iVar27 * 2);
          for (; iVar27 != 0; iVar27 = iVar27 + -1) {
            lVar28 = (long)local_80;
            local_80 = (int)(lVar28 + -1);
            FUN_0121c4d4(local_88 + (lVar28 + -1) * 2);
          }
        }
        break;
      case 0xb:
                    /* try { // try from 00c04514 to 00c04523 has its CatchHandler @ 00c0569c */
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_contactEntries_013ceef8);
        if (*piVar18 == 2) {
          local_300[0] = piVar18[4];
        }
        else {
          if (*piVar18 - 1U < 3) {
                    /* try { // try from 00c04bc0 to 00c04bc7 has its CatchHandler @ 00c0569c */
            FUN_01096c14(piVar18);
          }
          local_300[0] = 0;
          piVar18[2] = 0;
          piVar18[3] = 0;
          piVar18[4] = 0;
          piVar18[5] = 0;
          *piVar18 = 2;
        }
        local_2e0 = &DAT_0029b1fb;
        local_2d8 = 3;
                    /* try { // try from 00c04bf0 to 00c04bff has its CatchHandler @ 00c05638 */
        FUN_00652f40(&local_88,&local_2e0,local_300);
        local_c0 = (int *)0x2931ad;
                    /* try { // try from 00c04c1c to 00c04c6f has its CatchHandler @ 00c056c0 */
        uStack_b8._0_4_ = 7;
        FUN_0121c414(&local_2b0,&local_c0);
        local_2a0 = CONCAT44(local_2a0._4_4_,1);
        uStack_290 = 0;
        local_298 = (long)&uStack_290 + 4;
        FUN_0121cd54(&local_298,&local_88,0,0x7fffffff);
        local_c0 = (int *)&DAT_002bf363;
        uStack_b8 = CONCAT44(uStack_b8._4_4_,4);
        FUN_0121c414(auStack_288,&local_c0);
        uStack_b8 = 5;
        local_c0 = (int *)0x29e8a0;
                    /* try { // try from 00c04c80 to 00c04c8b has its CatchHandler @ 00c05628 */
        FUN_008c07b0(auStack_278,&local_c0);
        iVar27 = local_1e8[0];
        local_c0 = (int *)&DAT_0028a69f;
        uStack_b8 = CONCAT44(uStack_b8._4_4_,3);
                    /* try { // try from 00c04ca8 to 00c04cb7 has its CatchHandler @ 00c056c0 */
        FUN_0121c414(auStack_260,&local_c0);
        ppiVar6 = &local_1e0;
        if (iVar27 != 1) {
          ppiVar6 = (int **)&DAT_0148bc10;
        }
        local_250[0] = 1;
        uStack_240 = 0;
        local_248 = (long)&uStack_240 + 4;
                    /* try { // try from 00c04cdc to 00c04ce7 has its CatchHandler @ 00c05610 */
        FUN_0121cbc8(&local_248,ppiVar6,0,0x7fffffff);
        uStack_d8 = 0;
        local_d2 = 0;
        uStack_d0 = 0;
        uStack_ca = 0;
                    /* try { // try from 00c04cec to 00c04d17 has its CatchHandler @ 00c056bc */
        FUN_00949094(&uStack_d8,&local_2b0,&local_2a0);
        FUN_00949094(&uStack_d8,auStack_288,auStack_278);
        FUN_00949094(&uStack_d8,auStack_260,local_250);
                    /* try { // try from 00c04d18 to 00c04d3f has its CatchHandler @ 00c056b8 */
        FUN_01096c14(local_250);
        FUN_0121c4d4(auStack_260);
        FUN_01096c14(auStack_278);
        FUN_0121c4d4(auStack_288);
        FUN_01096c14(&local_2a0);
        FUN_0121c4d4(&local_2b0);
        FUN_0121c4d4(&local_88);
        local_2f0 = &DAT_002bdbf8;
        local_2e8 = 4;
                    /* try { // try from 00c04d64 to 00c04d73 has its CatchHandler @ 00c05608 */
        FUN_00c05814(&local_88,&local_218,&local_2f0);
        if (local_80 == 0) goto LAB_00c04dd8;
        plVar2 = local_88 + (long)local_80 * 2;
        plVar29 = local_88;
        goto LAB_00c04da0;
      case 0xc:
        FUN_0108be20(&local_2b0);
        piVar18 = local_1d8;
        ppiVar6 = &local_1e0;
        if (local_1e8[0] != 1) {
          piVar18 = &DAT_0148bc18;
          ppiVar6 = (int **)&DAT_0148bc10;
        }
        local_c0 = &DAT_002bc31a;
        if (*ppiVar6 != (int *)0x0) {
          local_c0 = *ppiVar6;
        }
        uStack_b8 = CONCAT44(uStack_b8._4_4_,*piVar18);
        FUN_0108bf14(&local_2b0,&local_c0);
        FUN_0108d0a8(&uStack_d8,&local_2b0);
                    /* try { // try from 00c0459c to 00c045c7 has its CatchHandler @ 00c056a4 */
        FUN_0070ea6c(&local_c0,&uStack_d8,1);
        local_80 = 0x10;
        local_88 = (long *)((ulong)&local_c0 | 4);
        FUN_0121c414(local_300,&local_88);
                    /* try { // try from 00c045c8 to 00c045f7 has its CatchHandler @ 00c0568c */
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_avatar_013cefb8);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        FUN_0121cd54(piVar18 + 2,local_300,0,0x7fffffff);
        FUN_0121c4d4(local_300);
        if ((int)local_1f0 == 0) goto LAB_00c05074;
        puVar21 = local_1f8;
        goto LAB_00c04670;
      case 0xd:
        ppiVar6 = &local_1e0;
        if (local_1e8[0] != 1) {
          ppiVar6 = (int **)&DAT_0148bc10;
        }
                    /* try { // try from 00c0471c to 00c0476f has its CatchHandler @ 00c057b8 */
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_ringtone_013cf0e8);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        FUN_0121cbc8(piVar18 + 2,ppiVar6,0,0x7fffffff);
        iVar27 = 0;
      default:
        goto switchD_00c03bac_caseD_e;
      case 0x14:
        uStack_2a8 = uStack_2a8 & 0xffffff0000000000;
        uStack_d0 = 0;
        ppiVar6 = &local_1e0;
        if (local_1e8[0] != 1) {
          ppiVar6 = (int **)&DAT_0148bc10;
        }
        uStack_d8 = 0;
        local_d2 = 0;
        local_88 = (long *)((ulong)local_88 & 0xffffffff00000000);
        piVar18 = local_1d8;
        if (local_1e8[0] != 1) {
          piVar18 = &DAT_0148bc18;
        }
        local_320 = &DAT_002bc31a;
        if (*ppiVar6 != (int *)0x0) {
          local_320 = *ppiVar6;
        }
        local_318 = *piVar18;
                    /* try { // try from 00c047d0 to 00c04857 has its CatchHandler @ 00c05770 */
        local_2b0 = (undefined4 *)((long)&uStack_2a8 + 4);
        uVar16 = FUN_01222844(&uStack_d8,&local_320);
        if ((uVar16 & 1) == 0) {
          local_328 = *piVar18;
          local_330 = &DAT_002bc31a;
          if (*ppiVar6 != (int *)0x0) {
            local_330 = *ppiVar6;
          }
          uVar16 = FUN_01222dfc(&uStack_d8,&local_330);
          if ((uVar16 & 1) != 0) goto LAB_00c0485c;
          local_338 = *piVar18;
          local_340 = &DAT_002bc31a;
          if (*ppiVar6 != (int *)0x0) {
            local_340 = *ppiVar6;
          }
          uVar16 = FUN_01222818(&uStack_d8,&local_88,&local_340);
          if ((uVar16 & 1) != 0) goto LAB_00c0485c;
          local_348 = *piVar18;
          local_350 = &DAT_002bc31a;
          if (*ppiVar6 != (int *)0x0) {
            local_350 = *ppiVar6;
          }
          uVar16 = FUN_01221fe8(&uStack_d8,&local_350);
          if ((uVar16 & 1) != 0) goto LAB_00c0485c;
        }
        else {
LAB_00c0485c:
                    /* try { // try from 00c0485c to 00c0486b has its CatchHandler @ 00c055d0 */
          FUN_01221e44(&local_c0,&uStack_d8,2);
          FUN_0121cd54(&local_2b0,&local_c0,0,0x7fffffff);
          FUN_0121c4d4(&local_c0);
        }
        if ((int)uStack_2a8 != 0) {
                    /* try { // try from 00c04890 to 00c048e3 has its CatchHandler @ 00c05770 */
          piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_birthday_013cf058);
          if (*piVar18 != 1) {
            if (*piVar18 - 1U < 3) {
              FUN_01096c14(piVar18);
            }
            *piVar18 = 1;
            *(int **)(piVar18 + 2) = piVar18 + 5;
            piVar18[4] = 0;
            piVar18[5] = 0;
          }
          FUN_0121cbc8(piVar18 + 2,&local_2b0,0,0x7fffffff);
        }
        FUN_0121c4d4(&local_2b0);
        iVar27 = 0;
        goto switchD_00c03bac_caseD_e;
      case 0x15:
        ppiVar6 = &local_1e0;
        if (local_1e8[0] != 1) {
          ppiVar6 = (int **)&DAT_0148bc10;
        }
                    /* try { // try from 00c0490c to 00c0495f has its CatchHandler @ 00c057b8 */
        piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_jobTitle_013cf038);
        if (*piVar18 != 1) {
          if (*piVar18 - 1U < 3) {
            FUN_01096c14(piVar18);
          }
          *piVar18 = 1;
          *(int **)(piVar18 + 2) = piVar18 + 5;
          piVar18[4] = 0;
          piVar18[5] = 0;
        }
        FUN_0121cbc8(piVar18 + 2,ppiVar6,0,0x7fffffff);
        iVar27 = 0;
        goto switchD_00c03bac_caseD_e;
      }
      goto LAB_00c04f88;
    }
LAB_00c044b4:
    *param_1 = 0;
    param_1[1] = 0;
    iVar27 = 1;
    goto switchD_00c03bac_caseD_e;
  }
  goto LAB_00c03a94;
LAB_00c04670:
  uVar8 = *(uint *)(puVar21 + 1);
  pbVar22 = (byte *)&DAT_002bc31a;
  if ((byte *)*puVar21 != (byte *)0x0) {
    pbVar22 = (byte *)*puVar21;
  }
  uVar24 = uVar8;
  if (7 < (int)uVar8) {
    uVar24 = 8;
  }
  uVar16 = (ulong)uVar24;
  if (uVar24 == 0) {
LAB_00c04638:
    pcVar3 = &DAT_002cdcd4;
    if (7 < (int)uVar8) {
      pcVar3 = "\x01";
    }
    pcVar5 = "";
    if (uVar8 != 8) {
      pcVar5 = pcVar3;
    }
    if (*pcVar5 != '\0') goto LAB_00c04664;
    uVar8 = *(uint *)(puVar21 + 3);
    pbVar22 = (byte *)&DAT_002bc31a;
    if ((byte *)puVar21[2] != (byte *)0x0) {
      pbVar22 = (byte *)puVar21[2];
    }
    uVar24 = uVar8;
    if (0 < (int)uVar8) {
      uVar24 = 1;
    }
    uVar16 = (ulong)uVar24;
    if (uVar24 == 0) goto LAB_00c05048;
    pbVar23 = &DAT_002ae653;
    do {
      uVar16 = uVar16 - 1;
      bVar9 = *pbVar22;
      bVar10 = *pbVar23;
      uVar24 = bVar9 | 0x20;
      if (0x19 < bVar9 - 0x41) {
        uVar24 = (uint)bVar9;
      }
      uVar25 = bVar10 | 0x20;
      if (0x19 < bVar10 - 0x41) {
        uVar25 = (uint)bVar10;
      }
      pcVar3 = &DAT_002cdcd4;
      if (uVar25 <= uVar24) {
        pcVar3 = "\x01";
      }
      pcVar5 = "";
      if (uVar24 != uVar25) {
        pcVar5 = pcVar3;
      }
    } while ((*pcVar5 == '\0') && (pbVar22 = pbVar22 + 1, pbVar23 = pbVar23 + 1, uVar16 != 0));
    if (*pcVar5 == '\0') {
LAB_00c05048:
      pcVar3 = &DAT_002cdcd4;
      if (0 < (int)uVar8) {
        pcVar3 = "\x01";
      }
      pcVar5 = "";
      if (uVar8 != 1) {
        pcVar5 = pcVar3;
      }
      if (*pcVar5 != '\0') goto LAB_00c05074;
      piVar18 = local_1d8;
      ppiVar6 = &local_1e0;
      if (local_1e8[0] != 1) {
        piVar18 = &DAT_0148bc18;
        ppiVar6 = (int **)&DAT_0148bc10;
      }
      local_308 = *piVar18;
      local_310 = &DAT_002bc31a;
      if (*ppiVar6 != (int *)0x0) {
        local_310 = *ppiVar6;
      }
                    /* try { // try from 00c05484 to 00c054f7 has its CatchHandler @ 00c05688 */
      FUN_0104d790(param_3 + 2,&local_310,0);
      uVar15 = FUN_009b5824(param_3 + 2);
      *param_3 = uVar15;
      piVar18 = (int *)FUN_0073a84c(&local_1a8,&PTR_s_avatar_013cefb8);
      if (*piVar18 != 1) {
        if (*piVar18 - 1U < 3) {
          FUN_01096c14(piVar18);
        }
        *piVar18 = 1;
        *(int **)(piVar18 + 2) = piVar18 + 5;
        piVar18[4] = 0;
        piVar18[5] = 0;
      }
      FUN_0121cbc8(param_3 + 6,piVar18 + 2,0,0x7fffffff);
      param_3[0xc] = 0;
      **(undefined1 **)(param_3 + 10) = 0;
    }
    else {
LAB_00c05074:
      ppiVar6 = &local_1e0;
      if (local_1e8[0] != 1) {
        ppiVar6 = (int **)&DAT_0148bc10;
      }
      param_3[4] = 0;
      *param_3 = 0;
                    /* try { // try from 00c05098 to 00c050a7 has its CatchHandler @ 00c05688 */
      FUN_0121cbc8(param_3 + 10,ppiVar6,0,0x7fffffff);
    }
    FUN_0108be68(&local_2b0);
LAB_00c050b0:
    iVar27 = 0;
    goto switchD_00c03bac_caseD_e;
  }
  pbVar23 = (byte *)"ENCODING";
  do {
    uVar16 = uVar16 - 1;
    bVar9 = *pbVar22;
    bVar10 = *pbVar23;
    uVar24 = bVar9 | 0x20;
    if (0x19 < bVar9 - 0x41) {
      uVar24 = (uint)bVar9;
    }
    uVar25 = bVar10 | 0x20;
    if (0x19 < bVar10 - 0x41) {
      uVar25 = (uint)bVar10;
    }
    pcVar3 = &DAT_002cdcd4;
    if (uVar25 <= uVar24) {
      pcVar3 = "\x01";
    }
    pcVar5 = "";
    if (uVar24 != uVar25) {
      pcVar5 = pcVar3;
    }
  } while ((*pcVar5 == '\0') && (pbVar22 = pbVar22 + 1, pbVar23 = pbVar23 + 1, uVar16 != 0));
  if (*pcVar5 == '\0') goto LAB_00c04638;
LAB_00c04664:
  puVar21 = puVar21 + 4;
  if (puVar21 == local_1f8 + (long)(int)local_1f0 * 4) goto LAB_00c05074;
  goto LAB_00c04670;
LAB_00c04da0:
  do {
    if ((int)plVar29[1] == 8) {
      plVar4 = (long *)&DAT_002bc31a;
      if ((long *)*plVar29 != (long *)0x0) {
        plVar4 = (long *)*plVar29;
      }
      if (*plVar4 != 0x54454e5245544e49) goto LAB_00c04d88;
    }
    else {
LAB_00c04d88:
                    /* try { // try from 00c04d88 to 00c04d93 has its CatchHandler @ 00c057b4 */
      FUN_00c05980(&uStack_d8,plVar29);
    }
    plVar29 = plVar29 + 2;
  } while (plVar29 != plVar2);
LAB_00c04dd8:
                    /* try { // try from 00c04dd8 to 00c04ddf has its CatchHandler @ 00c05604 */
  FUN_00c05b50(&uStack_d8);
  local_2a0 = CONCAT26(uStack_ca,uStack_d0);
  uStack_2a8 = CONCAT26(local_d2,uStack_d8);
  local_c0 = (int *)0x0;
  local_2b0 = (undefined4 *)CONCAT44(local_2b0._4_4_,3);
  uStack_d8 = 0;
  local_d2 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0;
  uStack_ca = 0;
  FUN_006772d4(&local_c0);
  iVar27 = piVar18[4];
  if (iVar27 == piVar18[5]) {
                    /* try { // try from 00c04e28 to 00c04e53 has its CatchHandler @ 00c055f0 */
    FUN_008beac4(piVar18 + 2,(long)iVar27,0,&local_2b0);
  }
  else {
    puVar19 = (undefined4 *)(*(long *)(piVar18 + 2) + (long)iVar27 * 0x18);
    *puVar19 = 0;
    FUN_0073ae24(puVar19,&local_2b0);
    piVar18[4] = piVar18[4] + 1;
  }
                    /* try { // try from 00c04e60 to 00c04e67 has its CatchHandler @ 00c055ec */
  FUN_01096c14(&local_2b0);
  if (local_80 != 0) {
    iVar27 = local_80 + -1;
    local_80 = iVar27;
    FUN_0121c4d4(local_88 + (long)iVar27 * 2);
    for (; iVar27 != 0; iVar27 = iVar27 + -1) {
      lVar28 = (long)local_80;
      local_80 = (int)(lVar28 + -1);
      FUN_0121c4d4(local_88 + (lVar28 + -1) * 2);
    }
  }
LAB_00c04f88:
  if (local_7c != 0) {
    memset(local_88,0,(long)local_7c << 4);
  }
  if (local_88 != (long *)0x0) {
    operator_delete__(local_88);
  }
  FUN_006772d4(&uStack_d8);
  iVar27 = 0;
switchD_00c03bac_caseD_e:
                    /* try { // try from 00c044bc to 00c044c3 has its CatchHandler @ 00c057d4 */
  FUN_01096c14(local_1e8);
  FUN_00c0695c(&local_1f8);
  FUN_0121c4d4(&local_208);
  FUN_0121c4d4(&local_218);
  if ((iVar27 != 3) && (iVar27 != 0)) goto LAB_00c05524;
LAB_00c03a94:
  plVar26 = plVar26 + 2;
  if (plVar26 == plVar1) goto LAB_00c0550c;
  goto LAB_00c03aa0;
}

