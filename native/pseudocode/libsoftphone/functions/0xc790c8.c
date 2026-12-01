// rea decompile_all
// name: FUN_00c790c8
// address: 0xc790c8
// body: available
// range: 0xc790c8-0xc7923b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c790c8(undefined8 *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  void *__s;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  void *local_70;
  undefined8 local_68;
  void *local_60;
  undefined4 local_58;
  undefined8 local_50;
  uint local_48;
  
  if (*(long *)(param_2 + 8) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined8 *)((long)param_1 + 0xf) = 0;
    *(undefined1 *)((long)param_1 + 0x17) = 1;
  }
  else {
    lVar3 = FUN_012e19c8(1);
    plVar6 = *(long **)(lVar3 + 8);
    if (*(long *)(param_2 + 8) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    }
    uVar2 = (**(code **)(*plVar6 + 0x558))(plVar6,uVar7);
    local_70 = (void *)0x0;
    local_68 = 0;
    if ((int)uVar2 < 0) {
      local_68 = (ulong)uVar2;
    }
    else if (uVar2 != 0) {
                    /* try { // try from 00c7914c to 00c79153 has its CatchHandler @ 00c7923c */
      __s = operator_new__((ulong)uVar2);
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_60 = __s;
      FUN_0070e430(&local_60,&local_50);
      local_68 = CONCAT44(uVar2,uVar2);
      local_70 = __s;
      memset(__s,0,(ulong)uVar2);
    }
                    /* try { // try from 00c7919c to 00c791df has its CatchHandler @ 00c79240 */
    uVar4 = (**(code **)(*plVar6 + 0x5c0))(plVar6,uVar7,0);
    local_50 = uVar4;
    local_48 = uVar2;
    FUN_0070e558(&local_70,&local_50);
    (**(code **)(*plVar6 + 0x600))(plVar6,uVar7,uVar4,2);
    *param_1 = 0;
    param_1[1] = 0;
    puVar5 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
    *(undefined8 *)((long)param_1 + 0xf) = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    iVar1 = *(int *)((long)puVar5 + 0xc);
    *puVar5 = local_70;
    *(undefined4 *)(puVar5 + 1) = (undefined4)local_68;
    *(undefined4 *)((long)puVar5 + 0xc) = local_68._4_4_;
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    if (iVar1 != 0) {
      memset((void *)0x0,0,(long)iVar1);
    }
  }
  return;
}

