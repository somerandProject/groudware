// rea decompile_all
// name: FUN_00c1f5b4
// address: 0xc1f5b4
// body: available
// range: 0xc1f5b4-0xc1f793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c1f5b4(long param_1,long param_2)

{
  char *pcVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  double *pdVar5;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  char local_99 [9];
  double local_90;
  double dStack_88;
  double dStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  char local_69 [9];
  long *local_60;
  int local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  FUN_0130ace0();
  FUN_01236bc0(param_1 + 0x18);
  (**(code **)(**(long **)(DAT_014693a0 + 0x6d8) + 0x18))(*(long **)(DAT_014693a0 + 0x6d8),param_1);
  if (*(char *)(param_2 + 0x27) == '\0') {
    pdVar5 = (double *)(param_2 + 7U & 0xfffffffffffffff8);
    if ((((-90.0 <= *pdVar5) && (*pdVar5 <= 90.0)) && (-180.0 <= pdVar5[1])) && (pdVar5[1] <= 180.0)
       ) {
      pcVar1 = local_69;
      uStack_70 = 0;
      dStack_88 = pdVar5[1];
      local_90 = *pdVar5;
      dStack_80 = pdVar5[2];
      local_69[0] = '\0';
      uStack_78 = SUB87(pdVar5[3],0);
      local_71 = (undefined1)((ulong)pdVar5[3] >> 0x38);
                    /* try { // try from 00c1f77c to 00c1f783 has its CatchHandler @ 00c1f794 */
      (**(code **)(**(long **)(param_1 + 8) + 0xb8))(*(long **)(param_1 + 8),&local_90);
      bVar4 = true;
      cVar3 = local_69[0];
      goto joined_r0x00c1f78c;
    }
  }
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0xb0) + 0x18))(&local_50);
  local_38 = local_48;
  local_40 = local_50;
  local_50 = 0;
  local_48 = 0;
  FUN_0121c414(&local_60,&local_40);
  bVar4 = true;
  if (local_58 == 8) {
    plVar2 = (long *)&DAT_002bc31a;
    if (local_60 != (long *)0x0) {
      plVar2 = local_60;
    }
    bVar4 = *plVar2 != 0x6465726975716572;
  }
  FUN_0121c4d4(&local_60);
  local_99[0] = '\x01';
  pcVar1 = local_99;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
                    /* try { // try from 00c1f6b0 to 00c1f6b7 has its CatchHandler @ 00c1f7a0 */
  (**(code **)(**(long **)(param_1 + 8) + 0xb8))(*(long **)(param_1 + 8),&local_c0);
  cVar3 = local_99[0];
joined_r0x00c1f78c:
  if (cVar3 == '\0') {
    *pcVar1 = '\x01';
  }
  FUN_00c1f7b4(param_1,bVar4);
  return;
}

