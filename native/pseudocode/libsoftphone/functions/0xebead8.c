// rea decompile_all
// name: FUN_00ebead8
// address: 0xebead8
// body: available
// range: 0xebead8-0xebec4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ebead8(long param_1,long param_2)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  undefined4 *local_a0;
  int local_98;
  undefined4 *local_90;
  int local_88;
  char *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar9 = 0;
    do {
      plVar8 = *(long **)(*(long *)(param_1 + 0x10) + uVar9 * 8);
      local_70 = &DAT_0028ce4e;
      local_68 = 4;
      lVar3 = FUN_008f6710(plVar8 + 4,&local_70);
      puVar5 = *(undefined4 **)(lVar3 + 8);
      local_80 = "creator";
      local_78 = 7;
      iVar2 = puVar5[-1];
      puVar1 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        puVar1 = puVar5;
      }
      lVar3 = FUN_008f6710(plVar8 + 4,&local_80);
      plVar7 = (long *)*plVar8;
      puVar6 = *(undefined4 **)(lVar3 + 8);
      puVar5 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        puVar5 = puVar6;
      }
      if ((((*(int *)((long)plVar7 + -4) == 0xb) &&
           (*plVar7 == 0x746e6f633a6e696a && *(long *)((long)plVar7 + 3) == 0x746e65746e6f633a)) &&
          (iVar2 != 0)) &&
         (((puVar6[-1] != 0 &&
           (local_a0 = puVar5, local_98 = puVar6[-1], local_90 = puVar1, local_88 = iVar2,
           iVar2 = FUN_00eb57dc(param_2,&local_90,&local_a0), iVar2 != *(int *)(param_2 + 0x18))) &&
          (uVar4 = FUN_00eb6018(plVar8,*(undefined8 *)(*(long *)(param_2 + 0x10) + (long)iVar2 * 8))
          , (uVar4 & 1) != 0)))) {
        return 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != *(uint *)(param_1 + 0x18));
  }
  return 0;
}

