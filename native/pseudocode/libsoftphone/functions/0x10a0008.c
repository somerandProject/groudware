// rea decompile_all
// name: FUN_010a0008
// address: 0x10a0008
// body: available
// range: 0x10a0008-0x10a0103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_010a0008(undefined8 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  iVar2 = *(int *)(param_1 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
  }
  if (iVar2 != 0) {
    lVar3 = 0;
    do {
      lVar6 = lVar3;
      if (-lVar6 == (long)iVar2) goto LAB_010a0084;
      uVar7 = (uint)*(byte *)((long)puVar1 + lVar6 + (long)iVar2 + -1);
      if (0x5d < uVar7 - 0x21) break;
      uVar7 = uVar7 - 0x22;
      lVar3 = lVar6 + -1;
    } while ((0x3b < uVar7) || ((1L << ((ulong)uVar7 & 0x3f) & 0xe0000007f0024c1U) == 0));
    if ((int)lVar6 == 1) {
LAB_010a0084:
      uVar7 = *(uint *)(param_1 + 3);
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)param_1[2];
      }
      if (uVar7 != 0) {
        uVar4 = (ulong)(int)uVar7;
        while( true ) {
          if (uVar4 == 0) {
            uVar4 = (ulong)uVar7;
            goto LAB_010a00e0;
          }
          uVar5 = (uint)*(byte *)((long)puVar1 + (uVar4 - 1));
          if (0x5d < uVar5 - 0x21) break;
          uVar4 = uVar4 - 1;
          uVar5 = uVar5 - 0x22;
          if ((uVar5 < 0x3c) && ((1L << ((ulong)uVar5 & 0x3f) & 0xe0000007f0024c1U) != 0)) {
LAB_010a00e0:
            return (uint)uVar4 == uVar7;
          }
        }
        uVar4 = (ulong)((int)uVar4 - 1);
        goto LAB_010a00e0;
      }
    }
  }
  return false;
}

