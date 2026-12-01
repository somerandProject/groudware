// rea decompile_all
// name: FUN_011f1af4
// address: 0x11f1af4
// body: available
// range: 0x11f1af4-0x11f1d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011f1af4(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  void *local_98;
  undefined8 local_90;
  int local_88;
  void *local_80;
  undefined4 local_78 [2];
  int local_70;
  void *local_68;
  long local_60;
  long lStack_58;
  int local_48 [2];
  long local_40;
  long lStack_38;
  int local_18 [2];
  
  local_80 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
  local_88 = 0;
  lStack_58 = param_3[1];
  local_60 = *param_3;
  local_78[0] = 0;
  local_70 = 0;
  local_68 = (void *)0x0;
  lStack_38 = param_3[1];
  local_40 = *param_3;
  local_48[0] = 0;
                    /* try { // try from 011f1b48 to 011f1c43 has its CatchHandler @ 011f1d84 */
  uVar5 = FUN_0104aa74(local_18,&local_40,&local_60);
  if (((uVar5 & 1) != 0) && (local_18[0] == 0x20000010)) {
    lStack_38 = lStack_58;
    local_40 = local_60;
    uVar5 = FUN_0104aca8(local_48,&local_40,&local_60);
    if ((uVar5 & 1) != 0) {
      local_40 = local_60;
      lStack_38 = CONCAT44(lStack_38._4_4_,local_48[0]);
      uVar5 = FUN_011d2d68(&local_98,local_18[0],&local_40);
      if ((uVar5 & 1) != 0) {
        *(int *)(param_3 + 1) = (int)lStack_58 - local_48[0];
        *param_3 = local_60 + local_48[0];
        lStack_58 = param_3[1];
        local_60 = *param_3;
        local_48[0] = 0;
        lStack_38 = param_3[1];
        local_40 = *param_3;
        uVar5 = FUN_0104aa74(local_18,&local_40,&local_60);
        if (((uVar5 & 1) != 0) && (local_18[0] == 3)) {
          lStack_38 = lStack_58;
          local_40 = local_60;
          uVar5 = FUN_0104aca8(local_48,&local_40,&local_60);
          if ((uVar5 & 1) != 0) {
            local_40 = local_60;
            lStack_38 = CONCAT44(lStack_38._4_4_,local_48[0]);
            uVar5 = FUN_0104b4f0(local_78,local_18[0],&local_40);
            if ((uVar5 & 1) != 0) {
              *(int *)(param_3 + 1) = (int)lStack_58 - local_48[0];
              *param_3 = local_60 + local_48[0];
              if ((int)lStack_58 - local_48[0] == 0) {
                pvVar7 = (void *)*param_1;
                iVar1 = *(int *)(param_1 + 2);
                *(int *)(param_1 + 2) = local_88;
                pvVar9 = (void *)param_1[3];
                param_1[3] = local_80;
                *param_1 = local_98;
                uVar2 = *(undefined4 *)(param_1 + 4);
                *(undefined4 *)(param_1 + 4) = local_78[0];
                iVar3 = *(int *)(param_1 + 5);
                *(int *)(param_1 + 5) = local_70;
                pvVar8 = (void *)param_1[6];
                param_1[6] = local_68;
                uVar11 = param_1[1];
                param_1[1] = local_90;
                uVar10 = 1;
                local_98 = pvVar7;
                local_90 = uVar11;
                local_88 = iVar1;
                local_80 = pvVar9;
                local_78[0] = uVar2;
                local_70 = iVar3;
                local_68 = pvVar8;
                goto LAB_011f1c6c;
              }
            }
          }
        }
      }
    }
  }
  uVar10 = 0;
LAB_011f1c6c:
  if (local_70 != 0) {
    memset(local_68,0,(long)local_70);
  }
  local_70 = 0x7fffffff;
  if (local_68 != (void *)0x0) {
    operator_delete__(local_68);
  }
  local_68 = (void *)0xffffffffffffffff;
  if (local_88 != 0) {
    memset(local_80,0,(long)local_88);
  }
  local_88 = 0x7fffffff;
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  uVar4 = local_90._4_4_;
  lVar6 = (long)(int)local_90._4_4_;
  local_90 = (ulong)local_90._4_4_ << 0x20;
  local_80 = (void *)0xffffffffffffffff;
  if (uVar4 != 0) {
    memset(local_98,0,lVar6 << 2);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  return uVar10;
}

