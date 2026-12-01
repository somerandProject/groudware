// rea decompile_all
// name: FUN_00d4a6e0
// address: 0xd4a6e0
// body: available
// range: 0xd4a6e0-0xd4a96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d4a6e0(undefined8 param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *local_80;
  undefined4 local_78;
  int local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined6 local_64;
  undefined2 uStack_5e;
  undefined6 uStack_5c;
  ulong local_50;
  int local_48;
  
  puVar1 = (undefined8 *)(param_2 + 0x60);
  FUN_00d65098(puVar1,0,*(undefined4 *)(param_2 + 0x68));
  lVar7 = *(long *)(param_3 + 8);
  local_64 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_5e = 0;
  uStack_5c = 0;
  local_70 = 1;
                    /* try { // try from 00d4a73c to 00d4a743 has its CatchHandler @ 00d4a970 */
  FUN_0104f968(&local_70,*(undefined2 *)(*(long *)(lVar7 + 0x1b0) + 0x44));
  local_48 = local_70 + -1;
  local_50 = (ulong)&local_70 | 4;
  FUN_0121cc9c(param_2 + 0x10,&local_50);
  puVar2 = (undefined8 *)FUN_00d4a2cc(puVar1,1);
  if (*(long *)*puVar2 == 0) {
    plVar3 = operator_new(0x30);
    puVar2 = (undefined8 *)*puVar1;
    *plVar3 = (long)plVar3 + 0xc;
    plVar3[1] = 0;
    plVar3[2] = (long)plVar3 + 0x1c;
    plVar3[3] = 0;
    plVar3[4] = (long)plVar3 + 0x2c;
    plVar3[5] = 0;
    pvVar6 = (void *)*puVar2;
    if (pvVar6 != (void *)0x0) {
      FUN_0121c4d4((long)pvVar6 + 0x20);
      FUN_0121c4d4((long)pvVar6 + 0x10);
      FUN_0121c4d4(pvVar6);
      operator_delete(pvVar6);
      puVar2 = (undefined8 *)*puVar1;
    }
    *puVar2 = plVar3;
  }
  uStack_68 = 2;
  local_70 = 0x2a7e70;
  uStack_6c = 0;
  FUN_0121cc9c(*(undefined8 *)*puVar1,&local_70);
  lVar4 = *(long *)(lVar7 + 0x1b0);
  if (((((*(short *)(lVar4 + 0x34) == 0) && (*(short *)(lVar4 + 0x36) == 0)) &&
       (*(short *)(lVar4 + 0x38) == 0)) &&
      ((*(short *)(lVar4 + 0x3a) == 0 && (*(short *)(lVar4 + 0x3c) == 0)))) &&
     (*(short *)(lVar4 + 0x3e) == 0)) {
    local_70 = 0x2829fe;
    if ((*(short *)(lVar4 + 0x40) == 0) && (local_70 = 0x276b44, *(short *)(lVar4 + 0x42) != 0)) {
      local_70 = 0x2829fe;
    }
  }
  else {
    local_70 = 0x2829fe;
  }
  uStack_6c = 0;
  uStack_68 = 3;
  FUN_0121cc9c(**(long **)(param_2 + 0x60) + 0x10,&local_70);
  local_78 = 0;
  local_80 = &DAT_002bc31a;
  FUN_010bbbe0(&local_70,*(long *)(lVar7 + 0x1b0) + 0x20,&local_80);
  FUN_0121cd54(**(long **)(param_2 + 0x60) + 0x20,&local_70,0,0x7fffffff);
  FUN_0121c4d4(&local_70);
  FUN_00d3e6a4((long *)(param_2 + 0x140),*(undefined4 *)(lVar7 + 0x1b8));
  if (*(int *)(lVar7 + 0x1b8) != 0) {
    lVar5 = 0;
    lVar4 = 0;
    uVar8 = 0;
    do {
      FUN_00cc3abc(*(long *)(lVar7 + 0x1b0) + lVar5,*(long *)(param_2 + 0x140) + lVar4);
      uVar8 = uVar8 + 1;
      lVar4 = lVar4 + 0x10;
      lVar5 = lVar5 + 0x88;
    } while (uVar8 != *(uint *)(lVar7 + 0x1b8));
  }
  return param_2;
}

