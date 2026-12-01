// rea decompile_all
// name: FUN_00ad02c8
// address: 0xad02c8
// body: available
// range: 0xad02c8-0xad047b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad02c8(undefined8 *param_1,long param_2,undefined8 param_3,byte *param_4)

{
  long *plVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined2 local_48;
  
  puVar4 = operator_new(0x60);
  puVar4[1] = 0x100000001;
  *puVar4 = &PTR_LAB_013d7350;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar6 = puVar4 + 2;
  puVar4[3] = 0;
  *puVar6 = 0;
  *(undefined8 *)((long)puVar4 + 0x57) = 0;
  *(undefined8 *)((long)puVar4 + 0x4f) = 0;
                    /* try { // try from 00ad0328 to 00ad0337 has its CatchHandler @ 00ad0490 */
  FUN_00ad1af0(puVar6,param_2,param_3);
  plVar5 = *(long **)(param_2 + 0x178);
  *(undefined8 **)(param_2 + 0x170) = puVar6;
  *(undefined8 **)(param_2 + 0x178) = puVar4;
  if ((plVar5 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar3 == 1)) {
                    /* try { // try from 00ad0360 to 00ad0367 has its CatchHandler @ 00ad0480 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  local_48 = 0x100;
  if (param_4[1] == 0) {
    local_48 = (ushort)*param_4;
  }
                    /* try { // try from 00ad03a8 to 00ad03b3 has its CatchHandler @ 00ad0484 */
  FUN_00acf884(param_2,&local_48);
  local_48 = CONCAT11(1,(undefined1)local_48);
  puVar4 = operator_new(0x20);
  uVar2 = *(undefined8 *)(param_2 + 0x170);
  plVar5 = *(long **)(param_2 + 0x178);
  if (plVar5 == (long *)0x0) {
    *(undefined1 *)(puVar4 + 1) = 0;
    puVar4[2] = uVar2;
    puVar4[3] = 0;
    *puVar4 = &PTR_FUN_013d73c8;
  }
  else {
    plVar1 = plVar5 + 1;
    FUN_013a0a00(1,plVar1);
    *(undefined1 *)(puVar4 + 1) = 0;
    puVar4[2] = uVar2;
    puVar4[3] = plVar5;
    *puVar4 = &PTR_FUN_013d73c8;
    FUN_013a0a00(1,plVar1);
    iVar3 = FUN_013a0a00(0xffffffff,plVar1);
    if (iVar3 == 1) {
                    /* try { // try from 00ad041c to 00ad0423 has its CatchHandler @ 00ad047c */
      (**(code **)(*plVar5 + 0x10))(plVar5);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  *param_1 = puVar4;
  return;
}

