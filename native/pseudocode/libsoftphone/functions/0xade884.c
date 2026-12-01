// rea decompile_all
// name: FUN_00ade884
// address: 0xade884
// body: available
// range: 0xade884-0xadea1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ade884(undefined8 *param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 long param_5,long param_6)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined4 local_48;
  
  local_50 = *param_3;
  local_48 = *(undefined4 *)(param_3 + 1);
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
                    /* try { // try from 00ade8cc to 00ade8d7 has its CatchHandler @ 00adea5c */
  FUN_0121c414(auStack_60,&local_50);
                    /* try { // try from 00ade8dc to 00ade8e7 has its CatchHandler @ 00adea4c */
  iVar1 = FUN_00805740((long *)(param_2 + 1000),auStack_60);
  if ((iVar1 != *(int *)(param_2 + 0x3f0)) &&
     (lVar3 = *(long *)(*(long *)(param_2 + 1000) + (long)iVar1 * 0x18 + 0x10), lVar3 != 0)) {
    iVar1 = *(int *)(lVar3 + 0x318);
    if ((iVar1 == DAT_0145ac18) &&
       ((iVar1 == 0 ||
        (iVar1 = memcmp(*(void **)(lVar3 + 0x310),DAT_0145ac10,(long)iVar1), iVar1 == 0)))) {
      plVar2 = *(long **)(param_5 + 0x28);
      local_68 = (long *)0x0;
      uStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      local_71 = 0;
      uStack_70 = 0;
      if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ade954 to 00ade95b has its CatchHandler @ 00adea30 */
        local_68 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_90);
        *(undefined8 *)(param_5 + 0x28) = 0;
      }
      plVar2 = *(long **)(param_6 + 0x28);
      uStack_a0 = 0;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      local_a1 = 0;
      uStack_b0 = 0;
      local_98 = (long *)0x0;
      if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ade984 to 00ade98b has its CatchHandler @ 00adea28 */
        local_98 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_c0);
        *(undefined8 *)(param_6 + 0x28) = 0;
      }
                    /* try { // try from 00ade994 to 00ade9ab has its CatchHandler @ 00adea34 */
      FUN_00a15248(&local_50,lVar3,param_4,&local_90,&local_c0);
      FUN_0121cd54(param_1,&local_50,0,0x7fffffff);
      FUN_0121c4d4(&local_50);
      if (local_98 != (long *)0x0) {
                    /* try { // try from 00ade9d8 to 00ade9df has its CatchHandler @ 00adea24 */
        (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
        local_98 = (long *)0x0;
      }
      if (local_68 != (long *)0x0) {
                    /* try { // try from 00ade9f4 to 00ade9fb has its CatchHandler @ 00adea20 */
        (**(code **)(*local_68 + 0x18))(local_68,&local_90);
        local_68 = (long *)0x0;
      }
    }
  }
  FUN_0121c4d4(auStack_60);
  return;
}

