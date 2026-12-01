// rea decompile_all
// name: FUN_01150bd0
// address: 0x1150bd0
// body: available
// range: 0x1150bd0-0x1150deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01150bd0(long param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 auStack_d8 [16];
  undefined8 local_c8;
  undefined6 uStack_c0;
  undefined2 uStack_ba;
  undefined6 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [40];
  undefined1 auStack_78 [16];
  undefined8 local_68;
  undefined1 local_60;
  int local_5c;
  undefined8 local_58;
  long *plStack_50;
  undefined8 local_48;
  long *plStack_40;
  undefined1 local_38;
  
  local_5c = *(int *)(param_1 + 0x158);
  local_60 = 0;
  plStack_50 = (long *)0x0;
  local_58 = 0;
  plStack_40 = (long *)0x0;
  local_48 = 0;
  local_68 = 0xb;
  local_38 = 1;
  plVar4 = plStack_50;
  if (local_5c == 3) {
    plVar4 = *(long **)(*(long *)(param_1 + 0x28) + 0x208);
    uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x200);
    if (plVar4 == (long *)0x0) {
      local_58 = uVar5;
    }
    else {
      FUN_013a0a00(1,plVar4 + 1);
      plVar2 = plStack_50;
      local_58 = uVar5;
      if ((plStack_50 != (long *)0x0) &&
         (plVar1 = plStack_50 + 1, plStack_50 = plVar4, iVar3 = FUN_013a0a00(0xffffffff,plVar1),
         plVar4 = plStack_50, iVar3 == 1)) {
                    /* try { // try from 01150c60 to 01150c67 has its CatchHandler @ 01150dec */
        (**(code **)(*plVar2 + 0x10))(plVar2);
        iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
        plVar4 = plStack_50;
        if (iVar3 == 1) {
          (**(code **)(*plVar2 + 8))(plVar2);
          plVar4 = plStack_50;
        }
      }
    }
  }
  plStack_50 = plVar4;
  if (*(char *)(*(long *)(param_1 + 0x28) + 0x210) != '\0') {
    *(undefined4 *)(param_1 + 0x140) = 0;
    **(undefined1 **)(param_1 + 0x138) = 0;
  }
                    /* try { // try from 01150cb0 to 01150cc3 has its CatchHandler @ 01150e30 */
  FUN_0121c350(auStack_d8,param_1 + 0x160,0,0x7fffffff);
  local_c8 = *(undefined8 *)(param_1 + 0x170);
  uStack_c0 = (undefined6)*(undefined8 *)(param_1 + 0x178);
  uStack_ba = (undefined2)*(undefined8 *)(param_1 + 0x17e);
  uStack_b8 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x17e) >> 0x10);
                    /* try { // try from 01150ce0 to 01150cef has its CatchHandler @ 01150e20 */
  FUN_0121c350(auStack_b0,param_1 + 0x188,0,0x7fffffff);
                    /* try { // try from 01150cf0 to 01150cff has its CatchHandler @ 01150e10 */
  FUN_0114ac48(auStack_a0,param_1,auStack_d8);
                    /* try { // try from 01150d08 to 01150d17 has its CatchHandler @ 01150df8 */
  FUN_010b8b78(param_1 + 0x198,auStack_a0,param_1 + 0x110,&local_68);
  FUN_0121c4d4(auStack_78);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_d8);
  plVar4 = plStack_40;
  if ((plStack_40 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plStack_40 + 1), iVar3 == 1))
  {
                    /* try { // try from 01150d5c to 01150d63 has its CatchHandler @ 01150df4 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  plVar4 = plStack_50;
  if ((plStack_50 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plStack_50 + 1), iVar3 == 1))
  {
                    /* try { // try from 01150dac to 01150db3 has its CatchHandler @ 01150df0 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  return;
}

