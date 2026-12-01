// rea decompile_all
// name: FUN_011abd68
// address: 0x11abd68
// body: available
// range: 0x11abd68-0x11abf0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_011abd68(int *param_1,long param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 auStack_88 [8];
  long local_80;
  int local_78;
  undefined1 *local_70;
  int local_68;
  
  if (*param_1 == 1) {
    if (param_1[4] != 0) {
      lVar5 = 0;
      uVar6 = 0;
      do {
        puVar1 = (undefined2 *)(*(long *)(param_1 + 2) + lVar5);
        puVar7 = *(undefined1 **)(puVar1 + 8);
        iVar2 = *(int *)(puVar1 + 0xc);
        local_90 = 8;
        local_98 = auStack_88;
        uVar3 = FUN_0104a664(&local_98,0,*puVar1,2);
        plVar4 = (long *)FUN_0104a664(uVar3,2,0,3);
        local_70 = puVar7 + 1;
        local_80 = *plVar4 + 5;
        local_78 = (int)plVar4[1] + -5;
        local_68 = 3;
        FUN_0070e68c(&local_80,&local_70);
        local_68 = 4;
        local_70 = puVar7;
        (**(code **)(**(long **)(param_2 + 0x110) + 0x10))(*(long **)(param_2 + 0x110),&local_70);
        local_68 = 8;
        local_70 = auStack_88;
        (**(code **)(**(long **)(param_2 + 0x110) + 0x10))(*(long **)(param_2 + 0x110),&local_70);
        local_70 = puVar7 + 4;
        local_68 = iVar2 + -4;
        (**(code **)(**(long **)(param_2 + 0x110) + 0x10))(*(long **)(param_2 + 0x110),&local_70);
        uVar6 = uVar6 + 1;
        lVar5 = lVar5 + 0x20;
      } while (uVar6 != (uint)param_1[4]);
    }
  }
  else if (param_1[4] != 0) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      local_70 = *(undefined1 **)(*(long *)(param_1 + 2) + lVar5 + 0x10);
      local_68 = *(undefined4 *)(*(long *)(param_1 + 2) + lVar5 + 0x18);
      (**(code **)(**(long **)(param_2 + 0x110) + 0x10))(*(long **)(param_2 + 0x110),&local_70);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x20;
    } while (uVar6 != (uint)param_1[4]);
  }
  return param_2;
}

