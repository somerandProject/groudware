// rea decompile_all
// name: FUN_01260414
// address: 0x1260414
// body: available
// range: 0x1260414-0x1260607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12605e4 to 0x13a49a0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01260414(undefined8 param_1,int param_2,ushort param_3,long param_4,undefined2 *param_5)

{
  short sVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  short sVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  int iVar14;
  long lVar15;
  undefined2 local_7c [14];
  
  iVar14 = ((param_2 << 0x10) >> 0x13) + -1;
  if ((short)param_2 < 0x10) {
    iVar14 = 0;
  }
  uVar2 = param_2 + iVar14 * -8;
  if ((uVar2 & 0xffff) == 0) {
    iVar14 = 0xfffc;
    uVar8 = 7;
  }
  else {
    uVar3 = (ushort)uVar2;
    while (iVar4 = (int)(short)uVar3, iVar4 < 8) {
      iVar14 = iVar14 + -1;
      uVar3 = (ushort)(iVar4 << 1) | 1;
    }
    uVar8 = (ulong)(iVar4 - 8) & 0xffff;
  }
  sVar1 = *(short *)(&DAT_0141fa54 + uVar8 * 2);
  uVar7 = FUN_0125e7d8(6,iVar14);
  sVar5 = FUN_0125e7d8(uVar7,1);
  sVar5 = FUN_0125e8a0(1,(int)sVar5);
  lVar15 = 0;
  do {
    lVar9 = (long)(short)(*(short *)(param_4 + lVar15) * 0x2000 + -0x7000) * (long)sVar1;
    uVar3 = (ushort)(-lVar9 - 0x4001U >> 0xf) ^ 0xffff;
    if (-0x4001 < lVar9) {
      uVar3 = (ushort)(lVar9 + 0x4000U >> 0xf);
    }
    iVar14 = (int)(short)uVar3 + (int)sVar5;
    if (0x7ffe < iVar14) {
      iVar14 = 0x7fff;
    }
    if (iVar14 < -0x7fff) {
      iVar14 = -0x8000;
    }
    uVar6 = FUN_0125e8e0(iVar14,(int)(short)uVar7);
    *(undefined2 *)((long)local_7c + lVar15) = uVar6;
    lVar15 = lVar15 + 2;
  } while ((int)lVar15 != 0x1a);
  if (param_3 < 4) {
    puVar10 = local_7c;
    iVar14 = 0xd;
    puVar11 = puVar10;
    puVar13 = param_5;
    puVar12 = param_5;
    switch(param_3) {
    case 0:
      while( true ) {
        puVar10 = puVar11 + 1;
        iVar14 = iVar14 + -1;
        param_5 = puVar13 + 1;
        *puVar13 = *puVar11;
        if (iVar14 == 0) break;
switchD_01260574_caseD_2:
        puVar12 = param_5 + 1;
        *param_5 = 0;
switchD_01260574_caseD_1:
        puVar13 = puVar12 + 1;
        *puVar12 = 0;
        puVar11 = puVar10;
      }
      break;
    case 1:
      goto switchD_01260574_caseD_1;
    case 2:
      goto switchD_01260574_caseD_2;
    case 3:
      puVar10 = local_7c;
      iVar14 = 0xd;
      *param_5 = 0;
      param_5 = param_5 + 1;
      goto switchD_01260574_caseD_2;
    }
  }
  if ((short)(param_3 + 1) < 4) {
    memset(param_5,0,(ulong)(ushort)(2 - param_3) * 2 + 2);
    return;
  }
  return;
}

