// rea decompile_all
// name: FUN_00eb2900
// address: 0xeb2900
// body: available
// range: 0xeb2900-0xeb2abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb2900(long param_1,long param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 *local_a0;
  int local_98;
  undefined4 *local_90;
  int local_88;
  char *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  
  if (*(int *)(param_2 + 0x18) != 0) {
    uVar10 = 0;
    do {
      plVar9 = *(long **)(*(long *)(param_2 + 0x10) + uVar10 * 8);
      plVar1 = plVar9 + 4;
      local_70 = &DAT_0028ce4e;
      local_68 = 4;
      lVar4 = FUN_008f6710(plVar1,&local_70);
      puVar5 = *(undefined4 **)(lVar4 + 8);
      local_80 = "creator";
      local_78 = 7;
      iVar3 = puVar5[-1];
      puVar2 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        puVar2 = puVar5;
      }
      lVar4 = FUN_008f6710(plVar1,&local_80);
      plVar8 = (long *)*plVar9;
      puVar6 = *(undefined4 **)(lVar4 + 8);
      puVar5 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        puVar5 = puVar6;
      }
      if ((((*(int *)((long)plVar8 + -4) == 0xb) &&
           (*plVar8 == 0x746e6f633a6e696a && *(long *)((long)plVar8 + 3) == 0x746e65746e6f633a)) &&
          (puVar6[-1] != 0)) && (iVar3 != 0)) {
        local_a0 = puVar5;
        local_98 = puVar6[-1];
        local_90 = puVar2;
        local_88 = iVar3;
        iVar3 = FUN_00eb57dc(param_1,&local_90,&local_a0);
        if (iVar3 == *(int *)(param_1 + 0x18)) {
          FUN_00957508(&local_b0,plVar1);
                    /* try { // try from 00eb2a64 to 00eb2a6f has its CatchHandler @ 00eb2abc */
          lVar4 = FUN_0122aefc((long *)(param_1 + 0x10),plVar9);
          uVar7 = *(undefined8 *)(lVar4 + 0x20);
          uVar11 = *(undefined8 *)(lVar4 + 0x28);
          *(undefined8 *)(lVar4 + 0x20) = local_b0;
          *(undefined8 *)(lVar4 + 0x28) = local_a8;
          local_b0 = uVar7;
          local_a8 = uVar11;
          FUN_00805638(&local_b0);
        }
        FUN_00ec7510(*(undefined8 *)(*(long *)(param_1 + 0x10) + (long)iVar3 * 8),plVar9);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != *(uint *)(param_2 + 0x18));
  }
  return;
}

