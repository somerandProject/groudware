// rea decompile_all
// name: FUN_00cccd40
// address: 0xcccd40
// body: available
// range: 0xcccd40-0xcccf23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cccd40(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long *local_68;
  undefined1 local_60 [8];
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined1 local_2c [4];
  long *local_28;
  
  if (*(int *)(*(long *)(param_1 + 0xc0) + 0x160) == 3) {
    FUN_00ccc8cc(param_1,3);
    local_68 = (long *)*param_2;
    local_60._0_4_ = *(undefined4 *)(param_2 + 1);
    FUN_00cd1588(param_1 + 0x1c0,&local_68);
    local_30 = 0;
    local_38 = local_2c;
    local_2c[0] = 0;
                    /* try { // try from 00cccda8 to 00cccdaf has its CatchHandler @ 00cccf70 */
    FUN_00cc4c9c(&local_38);
    local_68 = (long *)(local_60 + 4);
    local_58 = (undefined1 *)((long)&uStack_50 + 4);
    local_48 = 0;
    uStack_40 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_60 = (undefined1  [8])0x0;
    local_88 = (undefined1 *)((long)&uStack_80 + 4);
    uStack_50 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    uStack_80 = 0;
    local_98 = (undefined1 *)((long)&uStack_90 + 4);
    local_b0 = 0;
    uStack_90 = 0;
                    /* try { // try from 00cccdec to 00ccce0f has its CatchHandler @ 00cccf48 */
    FUN_00cccfa4(&local_28,param_1,&local_38,&local_68,&local_88,&local_98,1,&local_b0);
    FUN_0121c4d4(&local_98);
    FUN_006a769c(&local_78);
    FUN_0121c4d4(&local_88);
    FUN_006a769c(&local_48);
    FUN_0121c4d4(&local_58);
    FUN_0121c4d4(&local_68);
    FUN_0121c4d4(&local_38);
                    /* try { // try from 00ccce58 to 00ccce77 has its CatchHandler @ 00cccf84 */
    FUN_0121cbc8(param_1 + 0x230,local_28 + 1,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0x240,local_28 + 8,0,0x7fffffff);
    local_28[10] = 0;
    lVar1 = *(long *)(param_1 + 0xc0);
    if (*(int *)(lVar1 + 0x160) == 3) {
      local_68 = local_28;
                    /* try { // try from 00ccce94 to 00ccce9b has its CatchHandler @ 00cccf24 */
      FUN_00cc64c0(lVar1 + 0x1a0,&local_68);
      if (local_68 != (long *)0x0) {
        (**(code **)(*local_68 + 8))();
      }
      local_68 = (long *)0xffffffffffffffff;
      if (*(int *)(lVar1 + 0x1b4) - *(int *)(lVar1 + 0x1b0) == 1) {
        FUN_00cc6610(lVar1);
        FUN_00cc702c(lVar1);
      }
    }
    else {
      (**(code **)(*local_28 + 8))(local_28);
    }
  }
  else {
    local_b8 = 0;
    local_c0 = &DAT_002bc31a;
    FUN_00cccb20(param_1,3,&local_c0);
  }
  return;
}

