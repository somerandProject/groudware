// rea decompile_all
// name: FUN_011dfaac
// address: 0x11dfaac
// body: available
// range: 0x11dfaac-0x11dfde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011dfaac(undefined4 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 *local_100;
  undefined4 local_f8 [4];
  undefined1 auStack_e8 [16];
  undefined4 *local_d8;
  undefined4 local_d0 [4];
  undefined1 auStack_c0 [16];
  undefined4 *local_b0;
  undefined4 local_a8 [4];
  undefined1 auStack_98 [16];
  undefined4 *local_88;
  undefined4 local_80 [2];
  undefined4 *local_78;
  undefined4 local_70 [2];
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  local_88 = *(undefined4 **)(param_1 + 2);
  local_80[0] = *param_1;
  if (local_88 == param_1) {
    local_80[0] = 1;
  }
  uVar4 = (**(code **)(*(long *)param_4[6] + 0x20))((long *)param_4[6],&local_88);
  if ((uVar4 & 1) != 0) {
    puVar5 = param_1 + 4;
    local_80[0] = *puVar5;
    local_88 = *(undefined4 **)(param_1 + 6);
    if (local_88 == puVar5) {
      local_80[0] = 1;
    }
    uVar4 = (**(code **)(*(long *)param_4[6] + 0x20))((long *)param_4[6],&local_88);
    if ((uVar4 & 1) != 0) {
      local_88._0_1_ = 1;
      local_78 = local_80;
                    /* try { // try from 011dfb50 to 011dfb5f has its CatchHandler @ 011dfe30 */
      FUN_0109c290(local_80,0,0);
      local_68 = local_70;
                    /* try { // try from 011dfb6c to 011dfb7b has its CatchHandler @ 011dfe20 */
      FUN_0109c290(local_70,0,0);
      local_b0 = *(undefined4 **)(param_1 + 6);
      local_a8[0] = param_1[4];
      if (local_b0 == puVar5) {
        local_a8[0] = 1;
      }
                    /* try { // try from 011dfb94 to 011dfc4b has its CatchHandler @ 011dfe3c */
      FUN_0109becc(local_80,&local_b0,0);
      local_b0 = (undefined4 *)*param_2;
      local_a8[0] = *(undefined4 *)(param_2 + 1);
      FUN_0109becc(local_70,&local_b0,0);
      (**(code **)(*(long *)param_4[6] + 0x50))((long *)param_4[6],local_80);
      (**(code **)(*(long *)param_4[6] + 0x28))((long *)param_4[6],local_70);
      local_b0 = local_78;
      local_a8[0] = local_80[0];
      if (local_78 == local_80) {
        local_a8[0] = 1;
      }
      (**(code **)(*(long *)param_4[6] + 0x48))((long *)param_4[6],local_70,&local_b0);
      local_b0 = *(undefined4 **)(param_1 + 2);
      local_a8[0] = *param_1;
      if (local_b0 == param_1) {
        local_a8[0] = 1;
      }
      (**(code **)(*(long *)param_4[6] + 0x48))((long *)param_4[6],local_80,&local_b0);
      local_100 = local_68;
      if (local_68 == local_70) {
        local_70[0] = 1;
      }
                    /* try { // try from 011dfc74 to 011dfc7f has its CatchHandler @ 011dfe1c */
      local_f8[0] = local_70[0];
      (**(code **)(*(long *)*param_4 + 0x50))(&local_d8,(long *)*param_4,param_4 + 1,&local_100);
      local_60 = local_78;
      local_58 = local_80[0];
      if (local_78 == local_80) {
        local_58 = 1;
      }
                    /* try { // try from 011dfca4 to 011dfcb3 has its CatchHandler @ 011dfe00 */
      (**(code **)(*(long *)*param_4 + 0x50))(&local_100,(long *)*param_4,param_3,&local_60);
                    /* try { // try from 011dfcc0 to 011dfcdb has its CatchHandler @ 011dfde8 */
      (**(code **)(*(long *)*param_4 + 0x48))(&local_b0,(long *)*param_4,&local_d8,&local_100);
      FUN_0109c34c(auStack_e8);
      FUN_0109c34c(local_f8);
      FUN_0109c34c(auStack_c0);
      FUN_0109c34c(local_d0);
      uVar1 = local_b0._0_1_;
      local_b0 = (undefined4 *)CONCAT71(local_b0._1_7_,(char)local_88);
      local_88 = (undefined4 *)CONCAT71(local_88._1_7_,uVar1);
      FUN_0109c0bc(local_a8,local_80);
      FUN_0109c0bc(auStack_98,local_70);
      FUN_0109c34c(auStack_98);
      FUN_0109c34c(local_a8);
      if ((char)local_88 == '\0') {
                    /* try { // try from 011dfd6c to 011dfd73 has its CatchHandler @ 011dfe3c */
        (**(code **)(*(long *)param_4[6] + 0x28))((long *)param_4[6],local_80);
        local_b0 = *(undefined4 **)(param_1 + 2);
        local_a8[0] = *param_1;
        if (local_b0 == param_1) {
          local_a8[0] = 1;
        }
        local_d8 = local_78;
        local_d0[0] = local_80[0];
        if (local_78 == local_80) {
          local_d0[0] = 1;
        }
        cVar3 = FUN_0109c854(&local_b0,&local_d8);
        bVar2 = cVar3 == '\0';
      }
      else {
        bVar2 = false;
      }
      FUN_0109c34c(local_70);
      FUN_0109c34c(local_80);
      return bVar2;
    }
  }
  return false;
}

