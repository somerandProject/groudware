// rea decompile_all
// name: FUN_011f3910
// address: 0x11f3910
// body: available
// range: 0x11f3910-0x11f3a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011f3910(uint *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint local_78 [2];
  void *local_70;
  undefined8 local_68;
  long local_60;
  long lStack_58;
  int local_48 [2];
  long local_40;
  long lStack_38;
  uint local_18 [2];
  
  lStack_58 = param_3[1];
  local_60 = *param_3;
  local_70 = (void *)0x0;
  lStack_38 = param_3[1];
  local_40 = *param_3;
  local_48[0] = 0;
  local_78[0] = 0;
  local_68 = 0xffffffff00000000;
                    /* try { // try from 011f3958 to 011f3a0f has its CatchHandler @ 011f3aa0 */
  uVar2 = FUN_0104aa74(local_18,&local_40,&local_60);
  if ((uVar2 & 1) != 0) {
    lStack_38 = lStack_58;
    local_40 = local_60;
    uVar2 = FUN_0104aca8(local_48,&local_40,&local_60);
    if ((uVar2 & 1) != 0) {
      local_40 = local_60;
      lStack_38 = CONCAT44(lStack_38._4_4_,local_48[0]);
      FUN_00b1a8e4(local_78,&local_40);
      *(int *)(param_3 + 1) = (int)lStack_58 - local_48[0];
      *param_3 = local_60 + local_48[0];
      lStack_38 = param_3[1];
      local_40 = *param_3;
      uVar2 = FUN_0104ba58(&local_68,0x80000000,&local_40,param_3);
      if ((uVar2 & 1) != 0) {
        lStack_38 = param_3[1];
        local_40 = *param_3;
        uVar2 = FUN_0104ba58((long)&local_68 + 4,0x80000001,&local_40,param_3);
        if ((uVar2 & 1) != 0) {
          uVar4 = 1;
          uVar1 = param_1[2];
          *param_1 = local_18[0] & 0x1fffffff;
          param_1[2] = local_78[0];
          pvVar3 = *(void **)(param_1 + 4);
          uVar5 = *(undefined8 *)(param_1 + 6);
          *(void **)(param_1 + 4) = local_70;
          *(undefined8 *)(param_1 + 6) = local_68;
          local_78[0] = uVar1;
          local_70 = pvVar3;
          local_68 = uVar5;
          goto LAB_011f3a60;
        }
      }
    }
  }
  uVar4 = 0;
LAB_011f3a60:
  if (local_78[0] != 0) {
    memset(local_70,0,(long)(int)local_78[0]);
  }
  local_78[0] = 0x7fffffff;
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return uVar4;
}

