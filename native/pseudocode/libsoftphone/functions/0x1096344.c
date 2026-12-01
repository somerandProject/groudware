// rea decompile_all
// name: FUN_01096344
// address: 0x1096344
// body: available
// range: 0x1096344-0x10964d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01096344(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  int local_78 [2];
  void *local_70;
  int local_68;
  void *local_60;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48 [2];
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_18 [2];
  
  if (*(int *)(param_3 + 0x60) == 0) {
    return 5;
  }
  local_78[0] = 0;
  local_70 = (void *)0x0;
  local_58 = *param_1;
  local_68 = 0;
  uStack_50 = *(undefined4 *)(param_1 + 1);
  local_60 = (void *)0x0;
  local_48[0] = 0;
                    /* try { // try from 010963a0 to 010963fb has its CatchHandler @ 010964e8 */
  local_40 = local_58;
  uStack_38 = uStack_50;
  uVar2 = FUN_0104aa74(local_18,&local_40,&local_58);
  if (((uVar2 & 1) != 0) && (local_18[0] == 0x20000010)) {
    uStack_38 = uStack_50;
    uStack_34 = uStack_4c;
    local_40 = local_58;
    uVar2 = FUN_0104aca8(local_48,&local_40,&local_58);
    if ((uVar2 & 1) != 0) {
      local_40 = local_58;
      uStack_38 = local_48[0];
      uVar2 = FUN_011deae8(local_78,local_18[0],&local_40);
      if ((uVar2 & 1) != 0) {
                    /* try { // try from 01096400 to 0109640b has its CatchHandler @ 010964e4 */
        FUN_011dfe5c(&local_40,param_3);
        uStack_88 = param_2[1];
        local_90 = *param_2;
        local_a0 = *(undefined8 *)(param_3 + 0x68);
        local_98 = *(undefined4 *)(param_3 + 0x60);
                    /* try { // try from 01096424 to 01096437 has its CatchHandler @ 010964d4 */
        iVar1 = FUN_011e092c(local_78,&local_90,&local_a0,&local_40);
        uVar3 = 6;
        if (iVar1 != 1) {
          uVar3 = 1;
        }
        uVar4 = 0;
        if (iVar1 != 0) {
          uVar4 = uVar3;
        }
        FUN_011e0018(&local_40);
        goto LAB_0109645c;
      }
    }
  }
  uVar4 = 6;
LAB_0109645c:
  if (local_68 != 0) {
    memset(local_60,0,(long)local_68);
  }
  local_68 = 0x7fffffff;
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  local_60 = (void *)0xffffffffffffffff;
  if (local_78[0] != 0) {
    memset(local_70,0,(long)local_78[0]);
  }
  local_78[0] = 0x7fffffff;
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return uVar4;
}

