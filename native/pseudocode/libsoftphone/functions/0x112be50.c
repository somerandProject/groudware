// rea decompile_all
// name: FUN_0112be50
// address: 0x112be50
// body: available
// range: 0x112be50-0x112c13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0112c118) */
/* WARNING: Removing unreachable block (ram,0x0112c0f8) */

void FUN_0112be50(long param_1)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  char *pcStack_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  
  lVar6 = *(long *)(param_1 + 0x198);
  plVar2 = *(long **)(lVar6 + 0x30);
  lVar4 = lVar6;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar6 + 8);
    lVar4 = *(long *)(param_1 + 0x198);
  }
  *(long *)(lVar6 + 0x30) = lVar6 + 8;
  *(undefined ***)(lVar6 + 8) = &PTR_FUN_013f4d98;
  *(long *)(lVar6 + 0x10) = param_1;
  *(undefined1 **)(lVar6 + 0x18) = &LAB_0112c728;
  *(undefined8 *)(lVar6 + 0x20) = 0;
  plVar2 = *(long **)(lVar4 + 0x60);
  lVar6 = lVar4;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar4 + 0x38);
    lVar6 = *(long *)(param_1 + 0x198);
  }
  *(undefined ***)(lVar4 + 0x38) = &PTR_FUN_013f4d98;
  *(long *)(lVar4 + 0x40) = param_1;
  *(long *)(lVar4 + 0x60) = lVar4 + 0x38;
  *(undefined1 **)(lVar4 + 0x48) = &LAB_0112ca5c;
  *(undefined8 *)(lVar4 + 0x50) = 0;
  plVar2 = *(long **)(lVar6 + 0x90);
  lVar4 = lVar6;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar6 + 0x68);
    lVar4 = *(long *)(param_1 + 0x198);
  }
  *(long *)(lVar6 + 0x90) = lVar6 + 0x68;
  *(undefined ***)(lVar6 + 0x68) = &PTR_LAB_013f4dd8;
  *(long *)(lVar6 + 0x70) = param_1;
  *(undefined1 **)(lVar6 + 0x78) = &LAB_0112e8c4;
  *(undefined8 *)(lVar6 + 0x80) = 0;
  plVar2 = *(long **)(lVar4 + 0xc0);
  lVar6 = lVar4;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar4 + 0x98);
    lVar6 = *(long *)(param_1 + 0x198);
  }
  *(long *)(lVar4 + 0xc0) = lVar4 + 0x98;
  *(undefined ***)(lVar4 + 0x98) = &PTR_LAB_013f4e18;
  *(long *)(lVar4 + 0xa0) = param_1;
  *(undefined1 **)(lVar4 + 0xa8) = &LAB_0112f034;
  *(undefined8 *)(lVar4 + 0xb0) = 0;
  plVar2 = *(long **)(lVar6 + 0xf0);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,lVar6 + 200);
  }
  *(long *)(lVar6 + 0xf0) = lVar6 + 200;
  *(undefined ***)(lVar6 + 200) = &PTR_LAB_013f4e58;
  *(long *)(lVar6 + 0xd0) = param_1;
  *(undefined1 **)(lVar6 + 0xd8) = &LAB_0112f04c;
  *(undefined8 *)(lVar6 + 0xe0) = 0;
  plVar2 = operator_new(0x10);
  *plVar2 = 0;
  plVar2[1] = 0;
                    /* try { // try from 0112bfb4 to 0112bfbb has its CatchHandler @ 0112c164 */
  uStack_68 = FUN_01108114(4);
  pcStack_60 = "/builds/master/acrobits/ali/src/ali_net_sip_layer_transaction.cpp";
  iVar1 = (int)plVar2[1];
  local_70 = 4;
  local_50 = (undefined1 *)((long)&uStack_48 + 4);
  local_58 = 0x13500000041;
  uStack_48 = 0;
  if (iVar1 == *(int *)((long)plVar2 + 0xc)) {
                    /* try { // try from 0112bff8 to 0112c00b has its CatchHandler @ 0112c144 */
    FUN_00d236cc(plVar2,(long)iVar1,0,&local_70);
  }
  else {
    puVar3 = (undefined8 *)(*plVar2 + (long)iVar1 * 0x30);
    puVar3[1] = uStack_68;
    *puVar3 = 4;
    puVar3[3] = 0x13500000041;
    puVar3[2] = "/builds/master/acrobits/ali/src/ali_net_sip_layer_transaction.cpp";
    *(undefined4 *)(puVar3 + 5) = 0;
    *(undefined1 *)((long)puVar3 + 0x2c) = 0;
    puVar3[4] = (undefined1 *)((long)puVar3 + 0x2c);
    FUN_0121c688(puVar3 + 4,&local_50);
    *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
  }
  FUN_0121c4d4(&local_50);
  if (plVar2 == (long *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
                    /* try { // try from 0112c06c to 0112c073 has its CatchHandler @ 0112c154 */
    puVar3 = operator_new(0x18);
    puVar3[2] = plVar2;
    *puVar3 = &PTR_LAB_013e86f0;
    puVar3[1] = 0x100000001;
  }
  plVar5 = *(long **)(param_1 + 0x340);
  *(long **)(param_1 + 0x338) = plVar2;
  *(undefined8 **)(param_1 + 0x340) = puVar3;
  if ((plVar5 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar1 == 1)) {
                    /* try { // try from 0112c0c4 to 0112c0cb has its CatchHandler @ 0112c140 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  return;
}

