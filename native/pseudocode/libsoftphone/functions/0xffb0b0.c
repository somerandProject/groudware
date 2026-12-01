// rea decompile_all
// name: FUN_00ffb0b0
// address: 0xffb0b0
// body: available
// range: 0xffb0b0-0xffb263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xffb260 to 0xfaf0e0 FUN_00faf0e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ffb0b0(long *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  ulong uVar7;
  ulong uVar8;
  byte bVar9;
  long lVar10;
  long lVar11;
  
  lVar11 = param_1[0x44];
  if (lVar11 == 0) {
    return;
  }
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  lVar10 = *param_1;
  sVar3 = *(short *)(lVar11 + 0x3e);
  pbVar4 = (byte *)FUN_00ff4524(lVar10,*param_2,*(undefined4 *)(param_2 + 1));
  if (pbVar4 == (byte *)0x0) {
    return;
  }
  bVar6 = *pbVar4;
  if (bVar6 < 0x5b) {
    if ((bVar6 == 0x22) || (bVar6 == 0x27)) goto LAB_00ffb130;
  }
  else {
    if (bVar6 != 0x60) {
      if (bVar6 != 0x5b) goto LAB_00ffb170;
      bVar6 = 0x5d;
    }
LAB_00ffb130:
    uVar7 = 0;
    uVar8 = 1;
    while( true ) {
      bVar9 = pbVar4[(int)uVar8];
      if ((pbVar4[(int)uVar8] == bVar6) &&
         (uVar8 = (long)(int)uVar8 + 1, bVar9 = bVar6, pbVar4[uVar8] != bVar6)) break;
      pbVar4[uVar7] = bVar9;
      uVar7 = uVar7 + 1;
      uVar8 = (ulong)((int)uVar8 + 1);
    }
    pbVar4[uVar7 & 0xffffffff] = 0;
  }
LAB_00ffb170:
  lVar5 = *param_1;
  uVar1 = *(undefined1 *)(lVar5 + 0x4e);
  cVar2 = *(char *)(lVar5 + 0xa1);
  lVar5 = FUN_0100afbc(lVar5,uVar1,pbVar4,cVar2);
  if (cVar2 == '\0') {
    if ((lVar5 != 0) && (*(long *)(lVar5 + 0x18) != 0)) goto LAB_00ffb198;
    lVar5 = FUN_0100b0e4(param_1,uVar1,lVar5,pbVar4);
  }
  if (lVar5 == 0) {
    FUN_00faf0e0(lVar10,pbVar4);
    return;
  }
LAB_00ffb198:
  lVar5 = (long)sVar3 + -1;
  FUN_00faf0e0(lVar10,*(undefined8 *)(*(long *)(lVar11 + 8) + lVar5 * 0x30 + 0x20));
  *(byte **)(*(long *)(lVar11 + 8) + lVar5 * 0x30 + 0x20) = pbVar4;
  for (lVar10 = *(long *)(lVar11 + 0x10); lVar10 != 0; lVar10 = *(long *)(lVar10 + 0x28)) {
    if ((int)lVar5 == (int)**(short **)(lVar10 + 8)) {
      **(undefined8 **)(lVar10 + 0x40) =
           *(undefined8 *)(*(long *)(lVar11 + 8) + lVar5 * 0x30 + 0x20);
    }
  }
  return;
}

