// rea decompile_all
// name: FUN_0108362c
// address: 0x108362c
// body: available
// range: 0x108362c-0x10836e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0108362c(undefined8 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  
  if (*param_2 == 2) {
    puVar5 = *(undefined4 **)(param_2 + 2);
    iVar2 = param_2[4];
    iVar6 = 0;
    puVar1 = &DAT_002bc31a;
    if (puVar5 != (undefined4 *)0x0) {
      puVar1 = puVar5;
    }
    if (iVar2 != 0) {
      uVar9 = 0x27;
      do {
        bVar3 = *(byte *)((long)puVar1 + (long)iVar6);
        uVar7 = (long)(int)uVar9 - 1;
        bVar4 = "brainpoolP160r1"[(long)(int)uVar9 + 0xf];
        uVar8 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar8 = (uint)bVar3;
        }
        uVar10 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar10 = (uint)bVar4;
        }
        if (uVar8 == uVar10) {
          if (iVar6 == iVar2 + -1) goto LAB_010836e0;
          iVar6 = iVar6 + 1;
          uVar7 = 0x27;
        }
        uVar9 = uVar7 & 0xffffffff;
      } while ((int)uVar7 != 0);
    }
    if ((iVar6 != iVar2) && (*(char *)((long)puVar5 + (long)iVar6) == ':')) {
      *param_1 = puVar1;
      *(int *)(param_1 + 1) = iVar6;
      return;
    }
  }
LAB_010836e0:
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

