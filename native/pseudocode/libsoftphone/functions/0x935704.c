// rea decompile_all
// name: FUN_00935704
// address: 0x935704
// body: available
// range: 0x935704-0x93592b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00935704(long param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  long *plVar3;
  long **pplVar4;
  long *plVar5;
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
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined7 uStack_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  long *local_78;
  long local_70 [3];
  undefined7 uStack_58;
  undefined1 uStack_51;
  undefined7 uStack_50;
  undefined1 local_49;
  undefined7 uStack_48;
  undefined1 uStack_41;
  long *local_40 [2];
  
  plVar3 = *(long **)(param_2 + 0x28);
  plVar5 = *(long **)(param_1 + 0x18);
  local_e8 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  local_f1 = 0;
  uStack_f0 = 0;
  if (plVar3 != (long *)0x0) {
    local_e8 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_110);
  }
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
  local_b8 = (long *)0x0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_81 = 0;
  uStack_80 = 0;
  local_78 = (long *)0x0;
  local_a8 = param_1;
  if (local_e8 == (long *)0x0) {
    pplVar4 = local_40;
    local_70[2] = 0;
    local_70[1] = 0;
    uStack_50 = 0;
    uStack_58 = 0;
    uStack_51 = 0;
    local_49 = 0;
    uStack_48 = 0;
    local_70[0] = param_1;
  }
  else {
                    /* try { // try from 00935794 to 0093579b has its CatchHandler @ 00935948 */
    local_78 = (long *)(**(code **)(*local_e8 + 0x10))(local_e8,&local_a0);
    local_e8 = (long *)0x0;
    if (local_b8 != (long *)0x0) {
                    /* try { // try from 009357b4 to 009357f7 has its CatchHandler @ 00935950 */
      (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
      local_b8 = (long *)0x0;
    }
    local_40[0] = (long *)0x0;
    local_70[0] = local_a8;
    local_70[2] = 0;
    local_70[1] = 0;
    uStack_50 = 0;
    uStack_58 = 0;
    uStack_51 = 0;
    local_49 = 0;
    uStack_48 = 0;
    if (local_78 == (long *)0x0) goto LAB_00935820;
    local_40[0] = (long *)(**(code **)(*local_78 + 0x10))(local_78,local_70 + 1);
    pplVar4 = &local_78;
  }
  *pplVar4 = (long *)0x0;
LAB_00935820:
                    /* try { // try from 00935820 to 00935827 has its CatchHandler @ 00935970 */
  local_b8 = (long *)FUN_00937bac(local_70);
  if (local_40[0] != (long *)0x0) {
                    /* try { // try from 00935848 to 0093584b has its CatchHandler @ 00935944 */
    (**(code **)(*local_40[0] + 0x18))(local_40[0],local_70 + 1);
    local_40[0] = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00935868 to 0093586b has its CatchHandler @ 00935940 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
  }
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_41 = 0;
  uStack_58 = 0;
  uStack_51 = 0;
  local_70[2] = 0;
  local_70[1] = 0;
  local_70[0] = 0;
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 00935890 to 00935897 has its CatchHandler @ 00935938 */
    uVar2 = (**(code **)(*local_b8 + 8))(local_b8,local_70);
    uStack_48 = (undefined7)uVar2;
    uStack_41 = (undefined1)((ulong)uVar2 >> 0x38);
  }
                    /* try { // try from 009358a4 to 009358bb has its CatchHandler @ 00935958 */
  uVar1 = (**(code **)(*plVar5 + 0x18))(plVar5,local_70,0,0,0);
  plVar3 = (long *)CONCAT17(uStack_41,uStack_48);
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 009358d0 to 009358d7 has its CatchHandler @ 00935934 */
    (**(code **)(*plVar3 + 0x18))(plVar3,local_70);
  }
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 009358e8 to 009358ef has its CatchHandler @ 00935930 */
    (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
    local_b8 = (long *)0x0;
  }
  if (local_e8 != (long *)0x0) {
                    /* try { // try from 0093590c to 0093590f has its CatchHandler @ 0093592c */
    (**(code **)(*local_e8 + 0x18))(local_e8,&local_110);
  }
  return uVar1 & 1;
}

