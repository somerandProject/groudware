// rea decompile_all
// name: FUN_00ff952c
// address: 0xff952c
// body: available
// range: 0xff952c-0xff9643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff952c(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  lVar4 = param_1[0x44];
  if (lVar4 == 0) {
    return;
  }
  if ((short)*(ushort *)(lVar4 + 0x3e) < 1) {
    return;
  }
  lVar8 = *(long *)(lVar4 + 8);
  uVar9 = (ulong)(*(ushort *)(lVar4 + 0x3e) - 1);
  puVar10 = (undefined8 *)(lVar8 + uVar9 * 0x30 + 0x18);
  FUN_00faf0e0(*param_1,*puVar10);
  if (param_2 == (undefined8 *)0x0) {
    pbVar2 = (byte *)0x0;
  }
  else {
    pbVar2 = (byte *)FUN_00ff4524(*param_1,*param_2,*(undefined4 *)(param_2 + 1));
    if (pbVar2 != (byte *)0x0) {
      bVar3 = *pbVar2;
      if (bVar3 < 0x5b) {
        if ((bVar3 != 0x22) && (bVar3 != 0x27)) goto LAB_00ff9614;
      }
      else if (bVar3 == 0x5b) {
        bVar3 = 0x5d;
      }
      else if (bVar3 != 0x60) goto LAB_00ff9614;
      uVar5 = 0;
      uVar6 = 1;
      while( true ) {
        bVar7 = pbVar2[(int)uVar6];
        if ((pbVar2[(int)uVar6] == bVar3) &&
           (uVar6 = (long)(int)uVar6 + 1, bVar7 = bVar3, pbVar2[uVar6] != bVar3)) break;
        pbVar2[uVar5] = bVar7;
        uVar5 = uVar5 + 1;
        uVar6 = (ulong)((int)uVar6 + 1);
      }
      pbVar2[uVar5 & 0xffffffff] = 0;
    }
  }
LAB_00ff9614:
  *puVar10 = pbVar2;
  lVar8 = lVar8 + uVar9 * 0x30;
  uVar1 = FUN_0100cff8(pbVar2,lVar8 + 0x2a);
  *(undefined1 *)(lVar8 + 0x29) = uVar1;
  return;
}

