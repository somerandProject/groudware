// rea decompile_all
// name: FUN_0115e018
// address: 0x115e018
// body: available
// range: 0x115e018-0x115e147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0115e018(long *param_1,long *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  void *local_30;
  undefined8 local_28;
  
  *param_1 = 0;
  param_1[1] = 0;
  *param_1 = *param_2;
  *param_2 = 0;
  *(int *)(param_1 + 1) = (int)param_2[1];
  *(undefined4 *)(param_2 + 1) = 0;
  uVar1 = *(undefined4 *)((long)param_1 + 0xc);
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
  *(undefined4 *)((long)param_2 + 0xc) = uVar1;
  uVar4 = *(uint *)(param_1 + 1);
  if (uVar4 != 0) {
    uVar9 = 0;
    local_30 = (void *)0x0;
    local_28._0_4_ = 0;
    local_28._4_4_ = 0;
    do {
      lVar5 = *param_1;
      lVar3 = lVar5 + uVar9 * 0x20;
      if (*(int *)(lVar3 + 0xc) != 0) {
        iVar6 = *(int *)(lVar3 + 0xc) + -1;
        if (iVar6 != 0) {
          plVar7 = (long *)((long)local_30 + (long)(int)(uint)local_28 * 8 + -8);
          do {
            lVar8 = *plVar7;
            local_28._0_4_ = (uint)local_28 - 1;
            plVar7 = plVar7 + -1;
            iVar6 = iVar6 + -1;
            *(long *)(*plVar7 + 0x18) = lVar8;
          } while (iVar6 != 0);
        }
        local_28._0_4_ = (uint)local_28 - 1;
        *(undefined8 *)(lVar5 + uVar9 * 0x20 + 0x10) =
             *(undefined8 *)((long)local_30 + (long)(int)(uint)local_28 * 8);
      }
      if ((uint)local_28 == local_28._4_4_) {
                    /* try { // try from 0115e0f4 to 0115e107 has its CatchHandler @ 0115e148 */
        FUN_01160ad0(&local_30,(uint)local_28,0,lVar3,1);
        uVar4 = *(uint *)(param_1 + 1);
      }
      else {
        *(long *)((long)local_30 + (long)(int)(uint)local_28 * 8) = lVar3;
        local_28._0_4_ = (uint)local_28 + 1;
      }
      uVar2 = local_28._4_4_;
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar4);
    lVar3 = (long)(int)local_28._4_4_;
    local_28 = (ulong)local_28._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_30,0,lVar3 << 3);
    }
    if (local_30 != (void *)0x0) {
      operator_delete__(local_30);
    }
  }
  return;
}

