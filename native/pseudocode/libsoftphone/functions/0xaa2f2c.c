// rea decompile_all
// name: FUN_00aa2f2c
// address: 0xaa2f2c
// body: available
// range: 0xaa2f2c-0xaa3167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00aa2f2c(long param_1,long *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  void *pvVar7;
  undefined *puVar8;
  long lVar9;
  undefined *local_70;
  long lStack_68;
  void *local_60;
  undefined8 local_58;
  long local_50;
  long lStack_48;
  
  lStack_68 = param_2[1];
  local_70 = (undefined *)*param_2;
  iVar3 = FUN_00aa4690(param_1,&local_70);
  lVar5 = 0;
  if (iVar3 != *(int *)(param_1 + 0x68)) {
    lVar5 = *(long *)(param_1 + 0x60) + (long)iVar3 * 0x20;
  }
  if (lVar5 == 0) {
    lStack_48 = param_2[1];
    local_50 = *param_2;
    local_70 = (undefined *)FUN_0121b4a8(&local_50);
    iVar3 = *(int *)(param_1 + 0x68);
    lStack_68 = 0;
    local_60 = (void *)0x0;
    local_58 = 0;
    if (iVar3 == *(int *)(param_1 + 0x6c)) {
                    /* try { // try from 00aa2fa4 to 00aa2faf has its CatchHandler @ 00aa3168 */
      FUN_00aa77d0(param_1 + 0x60,(long)iVar3,0,&local_70);
      if ((int)local_58 != 0) {
        iVar3 = (int)local_58;
        while( true ) {
          pvVar7 = local_60;
          iVar3 = iVar3 + -1;
          lVar9 = (long)(int)local_58 + -1;
          local_58 = CONCAT44(local_58._4_4_,(int)lVar9);
          lVar5 = *(long *)((long)local_60 + lVar9 * 0x28 + 0x10);
          if (*(int *)(lVar5 + -4) != 0) {
            pvVar6 = (void *)(lVar5 + -8);
            iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
            if (iVar4 == 1) {
              operator_delete__(pvVar6);
            }
          }
          lVar5 = *(long *)((long)pvVar7 + lVar9 * 0x28 + 8);
          if (*(int *)(lVar5 + -4) != 0) {
            pvVar6 = (void *)(lVar5 + -8);
            iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
            if (iVar4 == 1) {
              operator_delete__(pvVar6);
            }
          }
          lVar5 = *(long *)((long)pvVar7 + lVar9 * 0x28);
          if (*(int *)(lVar5 + -4) != 0) {
            pvVar7 = (void *)(lVar5 + -8);
            iVar4 = FUN_013a0a00(0xffffffff,pvVar7);
            if (iVar4 == 1) {
              operator_delete__(pvVar7);
            }
          }
          if (iVar3 == 0) break;
        }
      }
    }
    else {
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x60) + (long)iVar3 * 0x20);
      *puVar1 = local_70;
      local_70 = &DAT_003217e4;
      puVar1[1] = 0;
      puVar1[3] = 0;
      puVar1[2] = 0;
      local_60 = (void *)0x0;
      *(undefined4 *)(puVar1 + 3) = 0;
      uVar2 = *(uint *)((long)puVar1 + 0x1c);
      *(undefined4 *)((long)puVar1 + 0x1c) = 0;
      local_58 = (ulong)uVar2 << 0x20;
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    }
    if (local_58._4_4_ != 0) {
      memset(local_60,0,(long)local_58._4_4_ * 0x28);
    }
    if (local_60 != (void *)0x0) {
      operator_delete__(local_60);
    }
    local_60 = (void *)0xffffffffffffffff;
    local_58 = 0x3fffffff7fffffff;
    if (*(int *)(local_70 + -4) != 0) {
      puVar8 = local_70 + -8;
      iVar3 = FUN_013a0a00(0xffffffff,puVar8);
      if (iVar3 == 1) {
        operator_delete__(puVar8);
      }
    }
    lVar5 = *(long *)(param_1 + 0x60) + (long)*(int *)(param_1 + 0x68) * 0x20 + -0x20;
  }
  return lVar5;
}

