// rea decompile_all
// name: FUN_0121bcdc
// address: 0x121bcdc
// body: available
// range: 0x121bcdc-0x121bea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0121bcdc(long *param_1,long *param_2,long *param_3,int param_4,uint param_5)

{
  char *pcVar1;
  long *plVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  long local_60;
  uint local_58;
  
  if (param_4 == 0) {
    return param_1;
  }
  lVar5 = param_1[1];
  lVar13 = *param_2;
  uVar14 = *(uint *)(param_2 + 1);
  iVar3 = (int)lVar5;
  do {
    uVar16 = (ulong)uVar14;
    local_60 = lVar13;
    if (iVar3 - (int)lVar5 == param_4 + -1) {
LAB_0121bd80:
      uVar15 = (uint)uVar16;
      if ((uVar15 == 0) || ((param_5 & 1) == 0)) {
        local_58 = uVar15;
      }
      else {
        uVar6 = 0;
        uVar16 = uVar16 & 0xffffffff;
        do {
          uVar9 = (uint)*(byte *)(lVar13 + uVar6);
          if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4)) {
            uVar16 = uVar6 & 0xffffffff;
            break;
          }
          uVar6 = uVar6 + 1;
        } while (uVar16 != uVar6);
        iVar7 = (int)uVar16;
        local_60 = lVar13 + iVar7;
        iVar8 = iVar7 + -1;
        lVar12 = (long)iVar7 - (long)(int)uVar15;
        pbVar10 = (byte *)(lVar13 + (int)uVar15 + -1);
        do {
          if (lVar12 == 0) {
            local_58 = 0;
            goto LAB_0121be20;
          }
          pbVar11 = pbVar10 + -1;
          bVar4 = *pbVar10;
          iVar8 = iVar8 + 1;
          lVar12 = lVar12 + 1;
          pbVar10 = pbVar11;
        } while ((bVar4 == 0x20) || (bVar4 - 9 < 5));
        local_58 = uVar15 - iVar8;
      }
    }
    else {
      uVar16 = (ulong)uVar14;
      if ((int)param_3[1] == 0) goto LAB_0121bd80;
      if (uVar14 != 0) {
        uVar16 = 0;
        do {
          lVar12 = (long)(int)param_3[1];
          while (lVar12 != 0) {
            pcVar1 = (char *)(*param_3 + -1 + lVar12);
            lVar12 = lVar12 + -1;
            if (*(char *)(lVar13 + uVar16) == *pcVar1) goto LAB_0121bd80;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 != uVar14);
        uVar16 = (ulong)uVar14;
        goto LAB_0121bd80;
      }
      local_58 = 0;
      uVar15 = 0;
    }
LAB_0121be20:
    if (iVar3 == *(int *)((long)param_1 + 0xc)) {
      FUN_010f87c0(param_1,iVar3,0,&local_60);
    }
    else {
      plVar2 = (long *)(*param_1 + (long)iVar3 * 0x10);
      *plVar2 = local_60;
      *(uint *)(plVar2 + 1) = local_58;
      *(int *)(param_1 + 1) = iVar3 + 1;
    }
    if (uVar15 == uVar14) {
      return param_1;
    }
    iVar3 = (int)param_1[1];
    uVar14 = uVar14 - (uVar15 + 1);
    lVar13 = lVar13 + (int)(uVar15 + 1);
  } while( true );
}

