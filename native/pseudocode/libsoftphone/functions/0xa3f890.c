// rea decompile_all
// name: FUN_00a3f890
// address: 0xa3f890
// body: available
// range: 0xa3f890-0xa3fa07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a3f890(long *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  undefined **local_e0;
  long *plStack_d8;
  undefined8 local_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  long *local_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [28];
  char local_34;
  
  (**(code **)(*param_1 + 0xf0))(auStack_b0);
  if (local_34 != '\0') {
    if (param_1[0x32] == 0) {
      plVar1 = operator_new(0x290);
                    /* try { // try from 00a3f8e8 to 00a3f8ff has its CatchHandler @ 00a3fa1c */
      uVar2 = FUN_00bb8594();
      FUN_00965cdc(plVar1,uVar2,auStack_b0,param_1 + 0x2b);
      plVar3 = (long *)param_1[0x32];
      param_1[0x32] = (long)plVar1;
      if ((plVar3 != plVar1) && (plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 8))();
        plVar1 = (long *)param_1[0x32];
      }
      plVar3 = (long *)plVar1[0x3a];
      *(undefined1 *)(plVar1 + 0x22) = 0;
      local_d0 = 0;
      uStack_c8 = 0;
      local_c1 = 0;
      uStack_c0 = 0;
      local_e0 = &PTR_LAB_013d3b18;
      plStack_d8 = param_1;
      local_b8 = (long *)&local_e0;
      if ((undefined ***)plVar3 != &local_e0) {
        if (plVar3 != (long *)0x0) {
                    /* try { // try from 00a3f960 to 00a3f98b has its CatchHandler @ 00a3fa0c */
          (**(code **)(*plVar3 + 0x18))(plVar3,plVar1 + 0x35);
          plVar1[0x3a] = 0;
          if (local_b8 == (long *)0x0) goto LAB_00a3f9b0;
        }
        lVar4 = (**(code **)(*local_b8 + 8))(local_b8,plVar1 + 0x35);
        plVar1[0x3a] = lVar4;
        plVar3 = local_b8;
      }
      if (plVar3 != (long *)0x0) {
                    /* try { // try from 00a3f9a4 to 00a3f9ab has its CatchHandler @ 00a3fa08 */
        (**(code **)(*plVar3 + 0x18))(plVar3,&local_e0);
        local_b8 = (long *)0x0;
      }
    }
    else {
                    /* try { // try from 00a3f8d0 to 00a3f8e3 has its CatchHandler @ 00a3fa2c */
      FUN_00b5d944(param_1[0x32],auStack_b0,param_1 + 0x2b);
    }
  }
LAB_00a3f9b0:
  FUN_0121c4d4(auStack_50);
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  return local_34 != '\0';
}

