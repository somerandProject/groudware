// rea decompile_all
// name: FUN_009c527c
// address: 0x9c527c
// body: available
// range: 0x9c527c-0x9c56cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009c527c(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined **local_d8;
  undefined4 local_d0 [2];
  undefined8 uStack_c8;
  undefined **local_c0;
  undefined8 local_b8;
  undefined **local_b0;
  undefined4 local_a8 [6];
  undefined1 auStack_90 [16];
  int *local_80;
  int local_78;
  int local_74;
  undefined **local_70;
  undefined4 local_68;
  
  local_a8[0] = 5;
  local_b0 = (undefined **)0x26edce;
  iVar3 = FUN_0070c664(param_2,&local_b0);
  piVar6 = &DAT_0148bbe8;
  if (iVar3 != (int)param_2[1]) {
    piVar6 = (int *)(*param_2 + (long)iVar3 * 0x28 + 0x10);
  }
  piVar16 = piVar6 + 2;
  if (*piVar6 != 2) {
    piVar16 = (int *)&DAT_0148bbd8;
  }
  FUN_00769bf8(&local_80,piVar16);
  iVar3 = local_78;
  if (local_78 != 0) {
    local_c0 = (undefined **)CONCAT44(local_c0._4_4_,local_78);
    local_68 = 0x40;
    local_70 = (undefined **)0x2b40b2;
                    /* try { // try from 009c5330 to 009c533f has its CatchHandler @ 009c570c */
    FUN_00652f40(&local_d8,&local_70,&local_c0);
    local_b0 = (undefined **)&DAT_002bc31a;
    if (local_d8 != (undefined **)0x0) {
      local_b0 = local_d8;
    }
    local_a8[0] = local_d0[0];
                    /* try { // try from 009c5360 to 009c5367 has its CatchHandler @ 009c56fc */
    FUN_00c30fe4(&local_b0);
    FUN_0121c4d4(&local_d8);
    local_a8[0] = 8;
    local_b0 = (undefined **)0x28d6cf;
                    /* try { // try from 009c5384 to 009c53b3 has its CatchHandler @ 009c5714 */
    piVar6 = (int *)FUN_0073a84c(param_3,&local_b0);
    if (*piVar6 != 2) {
      if (*piVar6 - 1U < 3) {
        FUN_01096c14(piVar6);
      }
      piVar6[2] = 0;
      piVar6[3] = 0;
      piVar6[4] = 0;
      piVar6[5] = 0;
      *piVar6 = 2;
    }
                    /* try { // try from 009c53c0 to 009c53c7 has its CatchHandler @ 009c56f4 */
    uVar7 = FUN_00bb85a4();
                    /* try { // try from 009c53c8 to 009c53d7 has its CatchHandler @ 009c56ec */
    FUN_00b767c8(&local_b0,1);
                    /* try { // try from 009c53d8 to 009c53e3 has its CatchHandler @ 009c56e8 */
    FUN_00b767e4(&local_b0,param_4);
    if (local_78 != 0) {
      plVar1 = (long *)(piVar6 + 2);
      piVar14 = local_80 + (long)local_78 * 6;
      piVar16 = local_80;
      do {
        plVar12 = (long *)(piVar16 + 2);
        if (*piVar16 == 3) {
          local_d8 = (undefined **)&DAT_00286a4e;
          local_d0[0] = 2;
                    /* try { // try from 009c5484 to 009c54c7 has its CatchHandler @ 009c5738 */
          uVar8 = FUN_0070c664(plVar12,&local_d8);
          lVar11 = 0;
          lVar13 = *plVar12 + (long)(int)uVar8 * 0x28;
          if (((int)uVar8 != piVar16[4]) && (lVar11 = lVar13 + 0x18, *(int *)(lVar13 + 0x10) != 1))
          {
            lVar11 = 0;
          }
          uVar4 = FUN_009c5770(uVar8,plVar1,lVar11);
          local_d8 = (undefined **)0x2b12ff;
          local_d0[0] = 8;
                    /* try { // try from 009c54d8 to 009c54e3 has its CatchHandler @ 009c5730 */
          iVar5 = FUN_0070c664(plVar12,&local_d8);
          if (iVar5 == piVar16[4]) {
            local_c0 = (undefined **)0x0;
            local_b8 = 0;
                    /* try { // try from 009c54f4 to 009c553f has its CatchHandler @ 009c5720 */
            uVar9 = FUN_009c51a4(param_1,plVar12,&local_c0,uVar7,&local_b0);
            if ((uVar9 & 1) != 0) {
              if ((int)uVar4 < 0) {
                local_d8 = (undefined **)CONCAT44(local_d8._4_4_,3);
                local_d0[0] = 0;
                uStack_c8 = 0;
                local_68 = (undefined4)local_b8;
                local_70 = local_c0;
                    /* try { // try from 009c55c8 to 009c55cf has its CatchHandler @ 009c56e4 */
                FUN_00676408(local_d0,&local_70);
                iVar5 = piVar6[4];
                if (iVar5 == piVar6[5]) {
                    /* try { // try from 009c55e0 to 009c560b has its CatchHandler @ 009c56d0 */
                  FUN_008beac4(plVar1,(long)iVar5,0,&local_d8);
                }
                else {
                  puVar10 = (undefined4 *)(*plVar1 + (long)iVar5 * 0x18);
                  *puVar10 = 0;
                  FUN_0073ae24(puVar10,&local_d8);
                  piVar6[4] = piVar6[4] + 1;
                }
                    /* try { // try from 009c5618 to 009c561f has its CatchHandler @ 009c56cc */
                FUN_01096c14(&local_d8);
              }
              else {
                lVar11 = *plVar1;
                piVar15 = (int *)(lVar11 + (ulong)uVar4 * 0x18);
                if (*piVar15 != 3) {
                  if (*piVar15 - 1U < 3) {
                    FUN_01096c14(piVar15);
                  }
                  lVar13 = lVar11 + (ulong)uVar4 * 0x18;
                  *piVar15 = 3;
                  *(undefined8 *)(lVar13 + 8) = 0;
                  *(undefined8 *)(lVar13 + 0x10) = 0;
                }
                local_d8 = local_c0;
                local_d0[0] = (undefined4)local_b8;
                    /* try { // try from 009c5448 to 009c544f has its CatchHandler @ 009c5720 */
                FUN_00676408(lVar11 + (ulong)uVar4 * 0x18 + 8,&local_d8);
              }
            }
            FUN_006772d4(&local_c0);
          }
          else if (-1 < (int)uVar4) {
            iVar5 = piVar6[4];
            uVar2 = iVar5 - (uVar4 + 1);
            if ((int)(iVar5 - uVar4) <= (int)uVar2) {
              uVar2 = iVar5 - uVar4;
            }
            uVar9 = (ulong)uVar2;
            lVar11 = *(long *)(piVar6 + 2);
            if (uVar2 != 0) {
              lVar13 = lVar11 + (ulong)(uVar4 + 1) * 0x18;
              lVar11 = lVar11 + (ulong)uVar4 * 0x18;
              do {
                    /* try { // try from 009c5570 to 009c557b has its CatchHandler @ 009c573c */
                FUN_0073ae24(lVar11,lVar13);
                uVar9 = uVar9 - 1;
                lVar11 = lVar11 + 0x18;
                lVar13 = lVar13 + 0x18;
              } while (uVar9 != 0);
              iVar5 = piVar6[4];
              lVar11 = *(long *)(piVar6 + 2);
            }
            piVar6[4] = iVar5 + -1;
                    /* try { // try from 009c55a0 to 009c55a3 has its CatchHandler @ 009c571c */
            FUN_01096c14(lVar11 + (long)(iVar5 + -1) * 0x18);
          }
        }
        piVar16 = piVar16 + 6;
      } while (piVar16 != piVar14);
    }
    local_b0 = &PTR_LAB_013af890;
    FUN_006a1a48(auStack_90);
    FUN_006a1a48(local_a8);
    if (local_78 != 0) {
      iVar5 = local_78;
      do {
        iVar5 = iVar5 + -1;
        local_78 = local_78 + -1;
                    /* try { // try from 009c5668 to 009c566b has its CatchHandler @ 009c5734 */
        FUN_01096c14(local_80 + (long)local_78 * 6);
      } while (iVar5 != 0);
    }
  }
  if (local_74 != 0) {
    memset(local_80,0,(long)local_74 * 0x18);
  }
  if (local_80 != (int *)0x0) {
    operator_delete__(local_80);
  }
  return iVar3 != 0;
}

