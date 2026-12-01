// rea decompile_all
// name: FUN_00ba818c
// address: 0xba818c
// body: available
// range: 0xba818c-0xba82d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba818c(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  char *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  
  uVar1 = *(uint *)(param_2 + 0x18);
  if (uVar1 != 0) {
    lVar7 = 0;
    do {
      puVar3 = *(undefined8 **)(*(long *)(param_2 + 0x10) + lVar7);
      piVar5 = (int *)*puVar3;
      if ((piVar5[-1] == 4) && (*piVar5 == 0x706f7270)) {
        local_70 = &DAT_0028ce4e;
        local_68 = 4;
        lVar2 = FUN_008f6710(puVar3 + 4,&local_70);
        puVar6 = *(undefined4 **)(lVar2 + 8);
        plVar4 = (long *)(*(long *)(param_1 + 0x128) + 0x60);
        local_80 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_80 = puVar6;
        }
        local_78 = puVar6[-1];
        plVar4 = (long *)(**(code **)(*plVar4 + 0x10))(plVar4,&local_80);
        if (plVar4 != (long *)0x0) {
          local_a0 = "default";
          local_98 = 7;
          lVar2 = FUN_008f6710(*(long *)(*(long *)(param_2 + 0x10) + lVar7) + 0x20,&local_a0);
          puVar6 = *(undefined4 **)(lVar2 + 8);
          local_90 = &DAT_002bc31a;
          if (puVar6 != (undefined4 *)0x0) {
            local_90 = puVar6;
          }
          local_88 = puVar6[-1];
          (**(code **)(*plVar4 + 0x28))(plVar4,&local_90);
        }
      }
      lVar7 = lVar7 + 8;
    } while ((ulong)uVar1 * 8 != lVar7);
  }
  return;
}

