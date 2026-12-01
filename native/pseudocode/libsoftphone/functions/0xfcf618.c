// rea decompile_all
// name: FUN_00fcf618
// address: 0xfcf618
// body: available
// range: 0xfcf618-0xfcf787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fcf618(long param_1)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  
  uVar1 = *(uint *)(param_1 + 0xb8);
  uVar2 = (ulong)uVar1;
  uVar6 = (ulong)*(uint *)(param_1 + 0x80);
  puVar8 = *(undefined8 **)(param_1 + 0x108);
  if (*(uint *)(param_1 + 0xbc) <= uVar1) {
    uVar1 = *(uint *)(param_1 + 0xbc);
  }
  uVar9 = (ulong)uVar1;
  if (0 < (int)*(uint *)(param_1 + 0x80)) {
    plVar7 = (long *)(*(long *)(param_1 + 0x78) + 8);
    do {
      if (*plVar7 == 0) {
        *plVar7 = *(long *)(param_1 + 0x60);
      }
      plVar7 = plVar7 + 6;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if (*(long *)(param_1 + 0x60) == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = 0;
    if (uVar2 != 0) {
      lVar5 = (*(long *)(param_1 + 0x60) + -1) / (long)uVar2;
    }
    lVar5 = uVar2 + uVar2 * lVar5;
  }
  *(long *)(param_1 + 0x60) = lVar5;
  *(long *)(param_1 + 0x68) = lVar5;
  if (((*(char *)(param_1 + 0xb) == '\0') && (*(char *)(param_1 + 9) != '\x04')) &&
     (uVar3 = (**(code **)(**(long **)(param_1 + 0x48) + 0x60))(), (uVar3 >> 9 & 1) == 0)) {
    *(undefined4 *)(puVar8 + 1) = 0;
    *puVar8 = 0;
  }
  else {
    *(undefined4 *)(puVar8 + 1) = 0xffffffff;
    *puVar8 = 0xd763a120f905d5d9;
  }
  FUN_00fb2c8c(4,param_1 + 0x34);
  uVar3 = (*(uint *)(param_1 + 0x34) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x34) & 0xff00ff) << 8;
  *(uint *)((long)puVar8 + 0xc) = uVar3 >> 0x10 | uVar3 << 0x10;
  uVar3 = (*(uint *)(param_1 + 0x20) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x20) & 0xff00ff) << 8;
  *(uint *)(puVar8 + 2) = uVar3 >> 0x10 | uVar3 << 0x10;
  uVar3 = (*(uint *)(param_1 + 0xb8) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0xb8) & 0xff00ff) << 8;
  *(uint *)((long)puVar8 + 0x14) = uVar3 >> 0x10 | uVar3 << 0x10;
  uVar3 = (*(uint *)(param_1 + 0xbc) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0xbc) & 0xff00ff) << 8;
  *(uint *)(puVar8 + 3) = uVar3 >> 0x10 | uVar3 << 0x10;
  memset((void *)((long)puVar8 + 0x1c),0,uVar9 - 0x1c);
  uVar3 = -uVar1;
  do {
    uVar3 = uVar3 + uVar1;
    if (*(uint *)(param_1 + 0xb8) <= uVar3) {
      return 0;
    }
    uVar4 = (**(code **)(**(long **)(param_1 + 0x50) + 0x18))
                      (*(long **)(param_1 + 0x50),puVar8,uVar9,*(undefined8 *)(param_1 + 0x60));
    *(ulong *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + uVar9;
  } while ((int)uVar4 == 0);
  return uVar4;
}

