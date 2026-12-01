// rea decompile_all
// name: FUN_0121bea4
// address: 0x121bea4
// body: available
// range: 0x121bea4-0x121c08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0121bea4(long *param_1,long *param_2,long *param_3,int param_4,uint param_5)

{
  char *pcVar1;
  undefined8 *puVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  undefined1 auStack_70 [16];
  long local_60;
  uint local_58;
  
  if (param_4 == 0) {
    return param_1;
  }
  lVar4 = param_1[1];
  lVar12 = *param_2;
  uVar13 = *(uint *)(param_2 + 1);
  iVar5 = (int)lVar4;
  do {
    uVar15 = (ulong)uVar13;
    local_60 = lVar12;
    if (iVar5 - (int)lVar4 == param_4 + -1) {
LAB_0121bf48:
      uVar14 = (uint)uVar15;
      if ((uVar14 == 0) || ((param_5 & 1) == 0)) {
        local_58 = uVar14;
      }
      else {
        uVar6 = 0;
        uVar15 = uVar15 & 0xffffffff;
        do {
          uVar8 = (uint)*(byte *)(lVar12 + uVar6);
          if ((uVar8 != 0x20 && 3 < uVar8 - 9) && (uVar8 == 0x20 || uVar8 - 9 != 4)) {
            uVar15 = uVar6 & 0xffffffff;
            break;
          }
          uVar6 = uVar6 + 1;
        } while (uVar15 != uVar6);
        iVar7 = (int)uVar15;
        local_60 = lVar12 + iVar7;
        iVar5 = iVar7 + -1;
        lVar11 = (long)iVar7 - (long)(int)uVar14;
        pbVar9 = (byte *)(lVar12 + (int)uVar14 + -1);
        do {
          if (lVar11 == 0) {
            local_58 = 0;
            goto LAB_0121bfe8;
          }
          pbVar10 = pbVar9 + -1;
          bVar3 = *pbVar9;
          iVar5 = iVar5 + 1;
          lVar11 = lVar11 + 1;
          pbVar9 = pbVar10;
        } while ((bVar3 == 0x20) || (bVar3 - 9 < 5));
        local_58 = uVar14 - iVar5;
      }
    }
    else {
      uVar15 = (ulong)uVar13;
      if ((int)param_3[1] == 0) goto LAB_0121bf48;
      if (uVar13 != 0) {
        uVar15 = 0;
        do {
          lVar11 = (long)(int)param_3[1];
          while (lVar11 != 0) {
            pcVar1 = (char *)(*param_3 + -1 + lVar11);
            lVar11 = lVar11 + -1;
            if (*(char *)(lVar12 + uVar15) == *pcVar1) goto LAB_0121bf48;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 != uVar13);
        uVar15 = (ulong)uVar13;
        goto LAB_0121bf48;
      }
      uVar14 = 0;
      local_58 = 0;
    }
LAB_0121bfe8:
    FUN_0121c414(auStack_70,&local_60);
    iVar5 = (int)param_1[1];
    if (iVar5 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0121c00c to 0121c01b has its CatchHandler @ 0121c090 */
      FUN_006a80f4(param_1,(long)iVar5,0,auStack_70);
    }
    else {
      puVar2 = (undefined8 *)(*param_1 + (long)iVar5 * 0x10);
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined1 *)((long)puVar2 + 0xc) = 0;
      *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
      FUN_0121c688(puVar2,auStack_70);
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    FUN_0121c4d4(auStack_70);
    if (uVar14 == uVar13) {
      return param_1;
    }
    uVar13 = uVar13 - (uVar14 + 1);
    lVar12 = lVar12 + (int)(uVar14 + 1);
    iVar5 = (int)param_1[1];
  } while( true );
}

