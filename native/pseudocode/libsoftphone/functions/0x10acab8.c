// rea decompile_all
// name: FUN_010acab8
// address: 0x10acab8
// body: available
// range: 0x10acab8-0x10acc6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010acab8(long param_1,int param_2,long param_3)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined **local_a0;
  long lStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined3 uStack_7c;
  long *local_78;
  undefined **local_70;
  long lStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  
  if (0 < (int)*(uint *)(param_1 + 400)) {
    uVar5 = 0;
    do {
      lVar6 = *(long *)(*(long *)(param_1 + 0x188) + uVar5 * 8);
      if (((lVar6 != 0) && (*(int *)(lVar6 + 8) == param_2)) && (*(char *)(lVar6 + 0xc0) == '\0')) {
        if ((int)uVar5 < 0) {
          return 0;
        }
        lVar6 = *(long *)(*(long *)(param_1 + 0x188) + uVar5 * 8);
        iVar1 = (**(code **)(**(long **)(lVar6 + 0xb0) + 0x58))();
        if (iVar1 != 4) {
          return 0;
        }
        plVar2 = operator_new(0x50);
        *plVar2 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar2 + 1);
        plVar3 = *(long **)(param_3 + 0x28);
        plVar2[8] = 0;
        *plVar2 = (long)&PTR_LAB_013f3180;
        plVar2[4] = 0;
        plVar2[3] = 0;
        plVar2[6] = 0;
        plVar2[5] = 0;
        *(undefined8 *)((long)plVar2 + 0x37) = 0;
        if (plVar3 != (long *)0x0) {
                    /* try { // try from 010acb90 to 010acb93 has its CatchHandler @ 010acc74 */
          lVar4 = (**(code **)(*plVar3 + 0x10))();
          plVar2[8] = lVar4;
          *(undefined8 *)(param_3 + 0x28) = 0;
        }
        *(int *)(plVar2 + 9) = param_2;
        plVar3 = *(long **)(lVar6 + 0x108);
        *(long **)(lVar6 + 0x108) = plVar2;
        if ((plVar3 != plVar2) && (plVar3 != (long *)0x0)) {
          (**(code **)(*plVar3 + 8))();
        }
        local_48 = &local_70;
        uStack_4c = 0;
        local_70 = &PTR_LAB_013f31e8;
        local_a0 = &PTR_LAB_013f31e8;
        uStack_50 = 0;
        local_60 = &LAB_010acca4;
        uStack_58 = 0;
        local_80 = 0;
        uStack_7c = 0;
        local_90 = &LAB_010acca4;
        uStack_88 = 0;
        lStack_98 = param_1;
        local_78 = (long *)&local_a0;
        lStack_68 = param_1;
                    /* try { // try from 010acc0c to 010acc13 has its CatchHandler @ 010acc88 */
        (**(code **)(**(long **)(lVar6 + 0xb0) + 0x40))(*(long **)(lVar6 + 0xb0),&local_a0);
        if (local_78 != (long *)0x0) {
                    /* try { // try from 010acc24 to 010acc2b has its CatchHandler @ 010acc70 */
          (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
          local_78 = (long *)0x0;
        }
        if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 010acc40 to 010acc47 has its CatchHandler @ 010acc6c */
          (*(code *)(*local_48)[3])(local_48,&local_70);
        }
        return 1;
      }
      uVar5 = uVar5 + 1;
    } while (*(uint *)(param_1 + 400) != uVar5);
  }
  return 0;
}

