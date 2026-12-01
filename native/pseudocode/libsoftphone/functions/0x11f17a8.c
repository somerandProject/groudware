// rea decompile_all
// name: FUN_011f17a8
// address: 0x11f17a8
// body: available
// range: 0x11f17a8-0x11f199b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011f17a8(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *local_88;
  undefined8 local_80;
  undefined1 local_78 [8];
  int local_70 [2];
  void *local_68;
  long local_60;
  long lStack_58;
  int local_48 [2];
  long local_40;
  long lStack_38;
  int local_18 [2];
  
  local_70[0] = 0;
  local_68 = (void *)0x0;
  local_88 = (void *)0x0;
  local_80 = 0;
  lStack_58 = param_3[1];
  local_60 = *param_3;
  local_78[0] = 0;
  lStack_38 = param_3[1];
  local_40 = *param_3;
  local_48[0] = 0;
                    /* try { // try from 011f17f4 to 011f18c3 has its CatchHandler @ 011f199c */
  uVar4 = FUN_0104aa74(local_18,&local_40,&local_60);
  if (((uVar4 & 1) != 0) && (local_18[0] == 6)) {
    lStack_38 = lStack_58;
    local_40 = local_60;
    uVar4 = FUN_0104aca8(local_48,&local_40,&local_60);
    if ((uVar4 & 1) != 0) {
      local_40 = local_60;
      lStack_38 = CONCAT44(lStack_38._4_4_,local_48[0]);
      uVar4 = FUN_0104b084(&local_88,local_18[0],&local_40);
      if ((uVar4 & 1) != 0) {
        *(int *)(param_3 + 1) = (int)lStack_58 - local_48[0];
        *param_3 = local_60 + local_48[0];
        lStack_38 = param_3[1];
        local_40 = *param_3;
        uVar4 = FUN_0104bcb0(local_78,1,&local_40,param_3);
        if ((uVar4 & 1) != 0) {
          lStack_38 = param_3[1];
          local_40 = *param_3;
          uVar4 = FUN_0104bdfc(local_70,4,&local_40,param_3);
          if (((uVar4 & 1) != 0) && ((int)param_3[1] == 0)) {
            pvVar6 = (void *)*param_1;
            *param_1 = local_88;
            uVar2 = *(undefined1 *)(param_1 + 2);
            *(undefined1 *)(param_1 + 2) = local_78[0];
            iVar1 = *(int *)(param_1 + 3);
            *(int *)(param_1 + 3) = local_70[0];
            uVar9 = param_1[1];
            param_1[1] = local_80;
            pvVar7 = (void *)param_1[4];
            param_1[4] = local_68;
            uVar8 = 1;
            local_88 = pvVar6;
            local_80 = uVar9;
            local_78[0] = uVar2;
            local_70[0] = iVar1;
            local_68 = pvVar7;
            goto LAB_011f18d4;
          }
        }
      }
    }
  }
  uVar8 = 0;
LAB_011f18d4:
  if (local_70[0] != 0) {
    memset(local_68,0,(long)local_70[0]);
  }
  local_70[0] = 0x7fffffff;
  if (local_68 != (void *)0x0) {
    operator_delete__(local_68);
  }
  uVar3 = local_80._4_4_;
  lVar5 = (long)(int)local_80._4_4_;
  local_80 = (ulong)local_80._4_4_ << 0x20;
  local_68 = (void *)0xffffffffffffffff;
  if (uVar3 != 0) {
    memset(local_88,0,lVar5 << 2);
  }
  if (local_88 != (void *)0x0) {
    operator_delete__(local_88);
  }
  return uVar8;
}

