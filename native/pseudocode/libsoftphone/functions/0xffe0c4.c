// rea decompile_all
// name: FUN_00ffe0c4
// address: 0xffe0c4
// body: available
// range: 0xffe0c4-0xffe187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ffe0c4(undefined8 *param_1,int *param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  byte bVar6;
  long lVar7;
  
  if (param_2 != (int *)0x0) {
    lVar7 = *(long *)(param_2 + 2);
    iVar1 = *param_2;
    pbVar2 = (byte *)FUN_00ff4524(*param_1,*param_3,*(undefined4 *)(param_3 + 1));
    *(byte **)(lVar7 + (long)iVar1 * 0x20 + -0x18) = pbVar2;
    if ((param_4 != 0) && (pbVar2 != (byte *)0x0)) {
      bVar3 = *pbVar2;
      if (bVar3 < 0x5b) {
        if ((bVar3 != 0x22) && (bVar3 != 0x27)) {
          return;
        }
      }
      else if (bVar3 != 0x60) {
        if (bVar3 != 0x5b) {
          return;
        }
        bVar3 = 0x5d;
      }
      uVar4 = 0;
      uVar5 = 1;
      while( true ) {
        bVar6 = pbVar2[(int)uVar5];
        if ((pbVar2[(int)uVar5] == bVar3) &&
           (uVar5 = (long)(int)uVar5 + 1, bVar6 = bVar3, pbVar2[uVar5] != bVar3)) break;
        pbVar2[uVar4] = bVar6;
        uVar4 = uVar4 + 1;
        uVar5 = (ulong)((int)uVar5 + 1);
      }
      pbVar2[uVar4 & 0xffffffff] = 0;
    }
  }
  return;
}

