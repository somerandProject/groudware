// rea decompile_all
// name: FUN_00b0ec88
// address: 0xb0ec88
// body: available
// range: 0xb0ec88-0xb0eecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00b0ec88(long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long *plVar2;
  long **pplVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  long *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  long *local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined7 uStack_90;
  undefined1 uStack_89;
  undefined7 uStack_88;
  long *local_80;
  long local_78 [4];
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  
  if (*(long *)(param_3 + 0x28) == 0) {
    uVar1 = 0;
    goto LAB_00b0eeb0;
  }
  puVar4 = *(undefined8 **)(param_1 + 0x2f8);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = operator_new(0x98);
    puVar4[0x12] = 0;
    puVar4[7] = 0;
    puVar4[6] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    puVar4[0xb] = 0;
    puVar4[10] = 0;
    puVar4[0x11] = 0;
    puVar4[0x10] = 0;
    puVar4[6] = (long)puVar4 + 0x3c;
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    puVar4[5] = 0;
    puVar4[4] = 0;
    puVar4[8] = (long)puVar4 + 0x4c;
    puVar4[0xd] = 0;
    puVar4[0xc] = 0;
    puVar4[0xf] = 0;
    puVar4[0xe] = 0;
    puVar4[10] = (long)puVar4 + 0x5c;
                    /* try { // try from 00b0ed00 to 00b0ed07 has its CatchHandler @ 00b0eed4 */
    FUN_009b2338(puVar4 + 0x10,2);
    puVar5 = *(undefined8 **)(param_1 + 0x2f8);
    *(undefined8 **)(param_1 + 0x2f8) = puVar4;
    if ((puVar5 != puVar4) && (puVar5 != (undefined8 *)0x0)) {
      FUN_009ae044(puVar5 + 0x10);
      FUN_009adf28(puVar5);
      operator_delete(puVar5);
      puVar4 = *(undefined8 **)(param_1 + 0x2f8);
    }
  }
  plVar2 = *(long **)(param_3 + 0x28);
  local_e8 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  local_f1 = 0;
  uStack_f0 = 0;
  if (plVar2 != (long *)0x0) {
    local_e8 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_110);
  }
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
  local_b8 = (long *)0x0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_89 = 0;
  uStack_88 = 0;
  local_80 = (long *)0x0;
  local_b0 = param_1;
  if (local_e8 == (long *)0x0) {
    pplVar3 = &local_48;
    local_78[2] = 0;
    local_78[1] = 0;
    uStack_58 = 0;
    local_78[3] = 0;
    local_51 = 0;
    uStack_50 = 0;
    local_78[0] = param_1;
LAB_00b0ee10:
    *pplVar3 = (long *)0x0;
  }
  else {
                    /* try { // try from 00b0eda8 to 00b0edab has its CatchHandler @ 00b0ef00 */
    local_80 = (long *)(**(code **)(*local_e8 + 0x10))(local_e8,&local_a8);
    local_e8 = (long *)0x0;
    local_78[0] = local_b0;
    local_78[2] = 0;
    local_78[1] = 0;
    uStack_58 = 0;
    local_78[3] = 0;
    local_51 = 0;
    uStack_50 = 0;
    local_48 = (long *)0x0;
    if (local_80 != (long *)0x0) {
                    /* try { // try from 00b0ede0 to 00b0ede3 has its CatchHandler @ 00b0eecc */
      local_48 = (long *)(**(code **)(*local_80 + 0x10))(local_80,local_78 + 1);
      pplVar3 = &local_80;
      goto LAB_00b0ee10;
    }
  }
                    /* try { // try from 00b0ee14 to 00b0ee1b has its CatchHandler @ 00b0ef18 */
  local_b8 = (long *)FUN_00b0f328(local_78);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00b0ee3c to 00b0ee3f has its CatchHandler @ 00b0eefc */
    (**(code **)(*local_48 + 0x18))(local_48,local_78 + 1);
    local_48 = (long *)0x0;
  }
  if (local_80 != (long *)0x0) {
                    /* try { // try from 00b0ee5c to 00b0ee5f has its CatchHandler @ 00b0eef8 */
    (**(code **)(*local_80 + 0x18))(local_80,&local_a8);
  }
                    /* try { // try from 00b0ee60 to 00b0ee6f has its CatchHandler @ 00b0ef08 */
  uVar1 = FUN_009b175c(puVar4,param_2,&local_e0);
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 00b0ee84 to 00b0ee8b has its CatchHandler @ 00b0eef4 */
    (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    local_b8 = (long *)0x0;
  }
  if (local_e8 != (long *)0x0) {
                    /* try { // try from 00b0eea8 to 00b0eeab has its CatchHandler @ 00b0eef0 */
    (**(code **)(*local_e8 + 0x18))(local_e8,&local_110);
  }
LAB_00b0eeb0:
  return uVar1 & 1;
}

