// rea decompile_all
// name: FUN_011e967c
// address: 0x11e967c
// body: available
// range: 0x11e967c-0x11e9873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_011e967c(long param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  int *piVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 local_d0;
  int local_c8;
  undefined4 uStack_c4;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  int local_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  int local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  int local_88;
  undefined8 local_80;
  int local_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 local_68;
  
  iVar7 = (int)param_2[1];
  if (iVar7 != 0) {
    iVar3 = *(int *)(param_3 + 1);
    uVar4 = *(undefined4 *)((long)param_3 + 0xc);
    iVar9 = 0;
    uVar12 = *param_3;
    piVar11 = (int *)(*param_2 + (long)iVar7 * 0x10 + -8);
    do {
      if (*piVar11 != 0) {
        iVar5 = ((*piVar11 + 2) / 3) * 4;
        iVar2 = iVar5;
        if (iVar5 < 2) {
          iVar2 = 1;
        }
        iVar1 = 0x34;
        if (iVar9 != 0) {
          iVar1 = iVar9 + iVar3 + 0x34;
        }
        iVar9 = iVar1 + iVar5 + ((iVar2 - 1U) / 0x46 + 2) * iVar3;
      }
      iVar7 = iVar7 + -1;
      piVar11 = piVar11 + -4;
    } while (iVar7 != 0);
    if (iVar9 != 0) {
      FUN_0121cf3c(param_1,*(int *)(param_1 + 8) + iVar9);
      uVar8 = *(uint *)(param_2 + 1);
      if (uVar8 != 0) {
        lVar13 = 0;
        uVar14 = 0;
        iVar7 = *(int *)(param_1 + 8);
        do {
          lVar10 = *param_2;
          iVar9 = *(int *)(lVar10 + lVar13 + 8);
          if (iVar9 != 0) {
            if (*(int *)(param_1 + 8) != iVar7) {
              local_d0 = uVar12;
              local_c8 = iVar3;
              uStack_c4 = uVar4;
              FUN_0121d03c(param_1,&local_d0);
              lVar10 = *param_2;
              iVar9 = *(int *)(lVar10 + lVar13 + 8);
            }
            uVar15 = *(undefined8 *)(lVar10 + lVar13);
            local_70 = "-----BEGIN CERTIFICATE-----";
            local_68 = 0x1b;
            uVar6 = FUN_0121d03c(param_1,&local_70);
            local_80 = uVar12;
            local_78 = iVar3;
            uStack_74 = uVar4;
            FUN_0121d03c(uVar6,&local_80);
            local_a0 = uVar12;
            local_98 = iVar3;
            uStack_94 = uVar4;
            local_90 = uVar15;
            local_88 = iVar9;
            FUN_0104d574(param_1,&local_90,0x46,&local_a0,0);
            local_b0 = uVar12;
            local_a8 = iVar3;
            uStack_a4 = uVar4;
            uVar6 = FUN_0121d03c(param_1,&local_b0);
            local_c0 = "-----END CERTIFICATE-----";
            local_b8 = 0x19;
            FUN_0121d03c(uVar6,&local_c0);
            uVar8 = *(uint *)(param_2 + 1);
          }
          uVar14 = uVar14 + 1;
          lVar13 = lVar13 + 0x10;
        } while (uVar14 != uVar8);
      }
    }
  }
  return param_1;
}

