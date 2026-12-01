// rea decompile_all
// name: FUN_00c3fb48
// address: 0xc3fb48
// body: available
// range: 0xc3fb48-0xc3fd7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c3fb48(long param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  void *local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined2 local_70;
  void *local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar5 = *(undefined8 *)(*param_2 + 8);
  local_58 = uVar5;
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))();
  if (plVar1 != (long *)0x0) {
    plVar2 = (long *)*param_3;
    if ((plVar2 != (long *)0x0) && ((int)plVar2[1] != 0)) {
      local_68 = (void *)0x0;
      local_60 = 0;
      if (0 < (int)plVar2[1]) {
        lVar6 = 0;
        lVar7 = 0;
        do {
          local_78 = 0;
          local_74[0] = 0;
          local_70 = 0;
          local_88 = (void *)CONCAT44(local_88._4_4_,*(undefined4 *)(*plVar2 + lVar6 + 0x18));
          local_80 = local_74;
                    /* try { // try from 00c3fbe8 to 00c3fc1b has its CatchHandler @ 00c3fd94 */
          FUN_0121cbc8(&local_80,*plVar2 + lVar6 + 0x20,0,0x7fffffff);
          local_70 = *(undefined2 *)(*(long *)*param_3 + lVar6 + 0x30);
          FUN_00c3feb8(&local_68,&local_88,0);
          FUN_0121c4d4(&local_80);
          plVar2 = (long *)*param_3;
          lVar7 = lVar7 + 1;
          lVar6 = lVar6 + 0x58;
        } while (lVar7 < (int)plVar2[1]);
      }
                    /* try { // try from 00c3fc44 to 00c3fc5f has its CatchHandler @ 00c3fd8c */
      (**(code **)(*plVar1 + 0xc0))(plVar1,uVar5,&local_68);
      FUN_00c3fdb0(param_1 + 0x10,&local_58);
      if ((int)local_60 != 0) {
        uVar4 = (long)(int)local_60 - 1;
        uVar3 = (uint)uVar4;
        local_60 = CONCAT44(local_60._4_4_,uVar3);
        FUN_0121c4d4((long)local_68 + uVar4 * 0x20 + 8);
        while (uVar3 != 0) {
          lVar7 = (long)(int)local_60;
          local_60._4_4_ = (int)((ulong)local_60 >> 0x20);
          local_60 = CONCAT44(local_60._4_4_,(int)(lVar7 + -1));
          FUN_0121c4d4((long)local_68 + (lVar7 + -1) * 0x20 + 8);
          uVar3 = (int)uVar4 - 1;
          uVar4 = (ulong)uVar3;
        }
      }
      if (local_60._4_4_ != 0) {
        memset(local_68,0,(long)local_60._4_4_ << 5);
      }
      if (local_68 == (void *)0x0) {
        return;
      }
      operator_delete__(local_68);
      return;
    }
    local_88 = (void *)0x0;
    local_80 = (undefined1 *)0x0;
                    /* try { // try from 00c3fcdc to 00c3fceb has its CatchHandler @ 00c3fd80 */
    (**(code **)(*plVar1 + 0xc0))(plVar1,uVar5,&local_88);
    if ((int)local_80 != 0) {
      uVar4 = (long)(int)local_80 - 1;
      uVar3 = (uint)uVar4;
      local_80 = (undefined1 *)CONCAT44(local_80._4_4_,uVar3);
      FUN_0121c4d4((long)local_88 + uVar4 * 0x20 + 8);
      while (uVar3 != 0) {
        lVar7 = (long)(int)local_80;
        local_80._4_4_ = (int)((ulong)local_80 >> 0x20);
        local_80 = (undefined1 *)CONCAT44(local_80._4_4_,(int)(lVar7 + -1));
        FUN_0121c4d4((long)local_88 + (lVar7 + -1) * 0x20 + 8);
        uVar3 = (int)uVar4 - 1;
        uVar4 = (ulong)uVar3;
      }
    }
    if (local_80._4_4_ != 0) {
      memset(local_88,0,(long)local_80._4_4_ << 5);
    }
    if (local_88 != (void *)0x0) {
      operator_delete__(local_88);
    }
  }
  FUN_00c3fdb0(param_1 + 0x10,&local_58);
  return;
}

