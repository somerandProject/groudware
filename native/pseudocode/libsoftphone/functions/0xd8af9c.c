// rea decompile_all
// name: FUN_00d8af9c
// address: 0xd8af9c
// body: available
// range: 0xd8af9c-0xd8b113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d8af9c(long param_1,long param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  size_t __n;
  long local_60;
  long lStack_58;
  pthread_mutex_t *local_50;
  int iStack_48;
  uint uStack_44;
  pthread_mutex_t *local_40;
  undefined8 uStack_38;
  char local_18 [4];
  short local_14 [2];
  
  iStack_48 = (int)param_3[1];
  local_50 = (pthread_mutex_t *)*param_3;
  local_14[0] = 0;
  local_18[0] = -1;
  if (0xc < iStack_48) {
    uStack_38 = CONCAT44(uStack_44,iStack_48);
    local_40 = local_50;
    uVar3 = FUN_01199e18(local_18,&local_40,&local_50);
    if ((((uVar3 & 1) != 0) && (uVar3 = FUN_0119af98(local_18), (uVar3 & 1) != 0)) &&
       (local_18[0] != -1)) {
      uStack_38._0_4_ = iStack_48;
      uStack_38._4_4_ = uStack_44;
      local_40 = local_50;
      uVar3 = FUN_01199c80(local_14,1,&local_40,&local_50);
      if ((((uVar3 & 1) != 0) && ((local_14[0] == 0x203 || (local_14[0] == 0x303)))) &&
         ((int)(((*(ushort *)(*param_3 + 0xb) & 0xff00) << 8 |
                (uint)*(ushort *)(*param_3 + 0xb) << 0x18) >> 0x10) <= (int)param_3[1] + -0xd)) {
        FUN_0132b0e0(&local_40,param_1 + 0x18);
        iVar1 = *(int *)(param_1 + 0x40);
        if (iVar1 == 0) {
                    /* try { // try from 00d8b108 to 00d8b10b has its CatchHandler @ 00d8b128 */
          pthread_mutex_unlock(local_40);
        }
        else {
                    /* try { // try from 00d8b0b0 to 00d8b0b3 has its CatchHandler @ 00d8b12c */
          pthread_mutex_unlock(local_40);
          if (iVar1 != 4) {
            lStack_58 = param_3[1];
            local_60 = *param_3;
            FUN_0091fc80(&local_40,&local_60);
                    /* try { // try from 00d8b0d4 to 00d8b0df has its CatchHandler @ 00d8b114 */
            FUN_00d90074(param_2 + 0x100,&local_40);
            uVar2 = uStack_38._4_4_;
            __n = (size_t)(int)uStack_38._4_4_;
            uStack_38 = (ulong)uStack_38._4_4_ << 0x20;
            if (uVar2 != 0) {
              memset(local_40,0,__n);
            }
            if (local_40 != (pthread_mutex_t *)0x0) {
              operator_delete__(local_40);
            }
          }
        }
        return 1;
      }
    }
  }
  return 0;
}

