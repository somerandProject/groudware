// rea decompile_all
// name: FUN_00f38964
// address: 0xf38964
// body: available
// range: 0xf38964-0xf38a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f38964(long param_1,long param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong local_48;
  ulong uStack_40;
  void *local_38;
  
  puVar6 = *(undefined8 **)(*(long *)(param_1 + 0x48) + 8);
  if (puVar6 != (undefined8 *)(*(long *)(param_1 + 0x48) + 0x10)) {
    do {
      FUN_00f1c8c0(&local_48,puVar6[4]);
      puVar1 = *(ulong **)(param_2 + 8);
      if (puVar1 < *(ulong **)(param_2 + 0x10)) {
        puVar1[2] = (ulong)local_38;
        puVar1[1] = uStack_40;
        *puVar1 = local_48;
        uStack_40 = 0;
        local_38 = (void *)0x0;
        local_48 = 0;
        *(ulong **)(param_2 + 8) = puVar1 + 3;
        plVar4 = (long *)puVar6[1];
        if ((long *)puVar6[1] != (long *)0x0) goto LAB_00f38a10;
LAB_00f38a20:
        plVar4 = puVar6 + 2;
        plVar3 = (long *)*plVar4;
        if ((undefined8 *)*plVar3 != puVar6) {
          do {
            lVar5 = *plVar4;
            plVar4 = (long *)(lVar5 + 0x10);
            plVar3 = (long *)*plVar4;
          } while (*plVar3 != lVar5);
        }
      }
      else {
                    /* try { // try from 00f389ec to 00f389f7 has its CatchHandler @ 00f38a98 */
        FUN_00f23704(param_2,&local_48);
        if ((local_48 & 1) != 0) {
          operator_delete(local_38);
        }
        plVar4 = (long *)puVar6[1];
        if ((long *)puVar6[1] == (long *)0x0) goto LAB_00f38a20;
LAB_00f38a10:
        do {
          plVar3 = plVar4;
          plVar4 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      puVar2 = (undefined8 *)plVar3[1];
      if ((undefined8 *)plVar3[1] == (undefined8 *)0x0) {
        while( true ) {
          puVar6 = (undefined8 *)plVar3[2];
          if ((long *)*puVar6 == plVar3) break;
          plVar3 = (long *)plVar3[2];
        }
      }
      else {
        do {
          puVar6 = puVar2;
          puVar2 = (undefined8 *)*puVar6;
        } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
      }
    } while (puVar6 != (undefined8 *)(*(long *)(param_1 + 0x48) + 0x10));
  }
  return 1;
}

