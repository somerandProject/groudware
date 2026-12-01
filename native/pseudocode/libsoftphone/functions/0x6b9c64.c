// rea decompile_all
// name: FUN_006b9c64
// address: 0x6b9c64
// body: available
// range: 0x6b9c64-0x6b9e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_006b9c64(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined ***pppuVar5;
  void *local_c0;
  undefined **local_b8;
  undefined **ppuStack_b0;
  undefined **local_a8;
  undefined8 *local_a0;
  undefined **local_98;
  long local_90;
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  undefined4 *local_60;
  int local_58;
  undefined **local_50;
  long local_48;
  undefined **local_40;
  undefined8 local_38;
  
  local_c0 = (void *)*param_2;
  if (local_c0 != (void *)0x0) {
    *(int *)((long)local_c0 + 0x68) = *(int *)((long)local_c0 + 0x68) + 1;
  }
                    /* try { // try from 006b9c98 to 006b9ca3 has its CatchHandler @ 006b9e54 */
  FUN_006ce8b8(&local_b8,&local_c0);
                    /* try { // try from 006b9ca8 to 006b9cb3 has its CatchHandler @ 006b9e38 */
  FUN_006ba2b8(param_1 + 8,&local_b8);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  pvVar3 = local_c0;
  if (local_c0 != (void *)0x0) {
    if (*(int *)((long)local_c0 + 100) == 2) {
                    /* try { // try from 006b9cdc to 006b9ce3 has its CatchHandler @ 006b9e10 */
      FUN_0096bf10(local_c0);
    }
    iVar1 = *(int *)((long)pvVar3 + 0x68);
    iVar2 = iVar1 + -1;
    *(int *)((long)pvVar3 + 0x68) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      FUN_0096cc04(pvVar3);
      operator_delete(pvVar3);
    }
  }
  if ((int)param_2[9] == 0) {
    pppuVar5 = &local_40;
    local_40 = &PTR_FUN_013a97c0;
    local_38 = 0;
    local_90 = 0;
  }
  else {
    local_60 = &DAT_002bc31a;
    if ((undefined4 *)param_2[8] != (undefined4 *)0x0) {
      local_60 = (undefined4 *)param_2[8];
    }
    local_58 = (int)param_2[9];
    uVar4 = FUN_012cc900(&local_60);
    local_48 = 0;
    local_40 = (undefined **)0x0;
    local_38 = (ulong)local_38._4_4_ << 0x20;
    local_50 = &PTR_FUN_013a97c0;
                    /* try { // try from 006b9d48 to 006b9d57 has its CatchHandler @ 006b9e14 */
    FUN_0126c7c8(&local_50,uVar4,&local_40,3);
    local_50 = &PTR_FUN_013a9c00;
    local_90 = local_48;
    if (local_48 != 0) {
      *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
    }
    pppuVar5 = &local_50;
  }
  local_98 = &PTR_FUN_013a97c0;
  local_a0 = &DAT_014a30c8;
  FUN_0126cb58(pppuVar5);
  local_b8 = &PTR_LAB_013a9b88;
  ppuStack_b0 = &PTR_LAB_013a9bb8;
  local_a8 = &PTR_LAB_013a9be0;
                    /* try { // try from 006b9dd4 to 006b9ddf has its CatchHandler @ 006b9e20 */
  FUN_00653c44(param_1 + 0x18,&local_b8);
  local_a8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_98);
  FUN_0065444c(param_1 + 0x28,(char)param_2[10]);
  return param_1;
}

