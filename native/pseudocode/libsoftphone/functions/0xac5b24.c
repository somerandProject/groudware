// rea decompile_all
// name: FUN_00ac5b24
// address: 0xac5b24
// body: available
// range: 0xac5b24-0xac5deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ac5c64) */
/* WARNING: Removing unreachable block (ram,0x00ac5c78) */
/* WARNING: Removing unreachable block (ram,0x00ac5c9c) */
/* WARNING: Removing unreachable block (ram,0x00ac5d3c) */
/* WARNING: Removing unreachable block (ram,0x00ac5d50) */
/* WARNING: Removing unreachable block (ram,0x00ac5d74) */

void FUN_00ac5b24(undefined8 *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined1 *puVar6;
  long *plVar7;
  char *local_60;
  undefined4 local_58;
  long *local_50;
  long *local_48;
  undefined4 local_24;
  
  plVar2 = operator_new(0x68);
  plVar2[1] = 0x100000001;
  *plVar2 = (long)&PTR_LAB_013d6d60;
  plVar2[5] = 0;
  plVar2[4] = 0;
  plVar2[7] = 0;
  plVar2[6] = 0;
  plVar2[9] = 0;
  plVar2[8] = 0;
  plVar2[0xb] = 0;
  plVar2[10] = 0;
  plVar5 = plVar2 + 2;
  plVar2[3] = 0;
  *plVar5 = 0;
  *(undefined8 *)((long)plVar2 + 0x5f) = 0;
                    /* try { // try from 00ac5b80 to 00ac5b8f has its CatchHandler @ 00ac5e34 */
  FUN_00ac99f4(plVar5,param_2,param_3);
  local_58 = 0x26;
  local_60 = "AgentWithPush::collectPendingMessages\n";
                    /* try { // try from 00ac5ba8 to 00ac5baf has its CatchHandler @ 00ac5e20 */
  local_50 = plVar5;
  local_48 = plVar2;
  FUN_00c30fe4(&local_60);
  puVar6 = *(undefined1 **)(param_2 + 8);
  *puVar6 = 1;
                    /* try { // try from 00ac5bbc to 00ac5bbf has its CatchHandler @ 00ac5e1c */
  uVar3 = FUN_01237304();
  plVar7 = local_48;
  *(undefined8 *)(puVar6 + 8) = uVar3;
  local_50 = (long *)0x0;
  local_48 = (long *)0x0;
  local_24 = (undefined4)plVar2[10];
                    /* try { // try from 00ac5be0 to 00ac5be7 has its CatchHandler @ 00ac5e0c */
  puVar4 = (undefined8 *)FUN_00ac9bb4(*(long *)(param_2 + 8) + 0x10,&local_24);
  plVar2 = (long *)puVar4[1];
  *puVar4 = plVar5;
  puVar4[1] = plVar7;
  if (plVar2 != (long *)0x0) {
    iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1);
    if (iVar1 == 1) {
                    /* try { // try from 00ac5c18 to 00ac5c1f has its CatchHandler @ 00ac5dfc */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    }
    plVar5 = (long *)*puVar4;
    plVar7 = (long *)puVar4[1];
  }
  if (plVar7 != (long *)0x0) {
    FUN_013a0a00(1,plVar7 + 1);
  }
                    /* try { // try from 00ac5cac to 00ac5cb3 has its CatchHandler @ 00ac5e00 */
  puVar4 = operator_new(0x20);
  *(undefined1 *)(puVar4 + 1) = 0;
  *puVar4 = &PTR_FUN_013d6dd8;
  puVar4[2] = plVar5;
  puVar4[3] = plVar7;
  if (plVar7 != (long *)0x0) {
    FUN_013a0a00(1,plVar7 + 1);
    iVar1 = FUN_013a0a00(0xffffffff,plVar7 + 1);
    if (iVar1 == 1) {
                    /* try { // try from 00ac5d04 to 00ac5d0b has its CatchHandler @ 00ac5df4 */
      (**(code **)(*plVar7 + 0x10))(plVar7);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
  }
  plVar5 = local_48;
  *param_1 = puVar4;
  if ((local_48 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar1 == 1)) {
                    /* try { // try from 00ac5da8 to 00ac5daf has its CatchHandler @ 00ac5dec */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  return;
}

