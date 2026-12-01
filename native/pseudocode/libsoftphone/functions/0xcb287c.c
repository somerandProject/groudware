// rea decompile_all
// name: FUN_00cb287c
// address: 0xcb287c
// body: available
// range: 0xcb287c-0xcb29bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb287c(undefined8 param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  void *pvVar7;
  ulong uVar8;
  long lVar9;
  long *local_70;
  int local_68;
  
  if (*(int *)(param_2 + 0x18) != 0) {
    uVar8 = 0;
    do {
      puVar6 = *(undefined8 **)(*(long *)(param_2 + 0x10) + uVar8 * 8);
      plVar5 = (long *)*puVar6;
      plVar1 = (long *)&DAT_002bc31a;
      if (plVar5 != (long *)0x0) {
        plVar1 = plVar5;
      }
      if ((*(int *)((long)plVar5 + -4) == 0x11) &&
         ((*plVar1 == 0x6e6f697469646461 && plVar1[1] == 0x6c69617465446c61) &&
          (char)plVar1[2] == 's')) {
        FUN_00cb287c(param_1,puVar6);
      }
      else {
        local_70 = plVar1;
        local_68 = *(int *)((long)plVar5 + -4);
        lVar3 = FUN_00a5efbc(param_1,&local_70);
        lVar9 = puVar6[1];
        if (*(int *)(lVar9 + -4) != 0) {
          FUN_013a0a00(1,lVar9 + -8);
        }
        lVar4 = *(long *)(lVar3 + 8);
        *(long *)(lVar3 + 8) = lVar9;
        if (*(int *)(lVar4 + -4) != 0) {
          pvVar7 = (void *)(lVar4 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
          if (iVar2 == 1) {
            operator_delete__(pvVar7);
          }
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != *(uint *)(param_2 + 0x18));
  }
  return;
}

