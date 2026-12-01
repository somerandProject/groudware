// rea decompile_all
// name: FUN_008fab40
// address: 0x8fab40
// body: available
// range: 0x8fab40-0x8fad6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008fab40(long *param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  char *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 auStack_88 [3];
  undefined4 *local_70;
  undefined4 local_68;
  
  auStack_88[0] = 10;
  local_90 = "conditions";
  uVar3 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_90,0xffffffff);
  if (((int)uVar3 < 0) ||
     (lVar7 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar3 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  *param_1 = 0;
  param_1[1] = 0;
  if (0 < *(int *)(lVar7 + 0x18)) {
    lVar8 = 0;
    do {
      local_a0 = &DAT_002bf363;
      local_98 = 4;
                    /* try { // try from 008fac20 to 008fac27 has its CatchHandler @ 008fad7c */
      lVar4 = FUN_008f6710(*(long *)(*(long *)(lVar7 + 0x10) + lVar8 * 8) + 0x20,&local_a0);
      plVar5 = *(long **)(lVar4 + 8);
      plVar1 = (long *)&DAT_002bc31a;
      if (plVar5 != (long *)0x0) {
        plVar1 = plVar5;
      }
      if (*(int *)((long)plVar5 + -4) == 0xb) {
        uVar3 = (uint)(*plVar1 == 0x546b726f7774656e &&
                      *(long *)((long)plVar1 + 3) == 0x657079546b726f77) << 1;
      }
      else if (*(int *)((long)plVar5 + -4) == 9) {
        uVar3 = (uint)(*plVar1 == 0x746174536c6c6163 && (char)plVar1[1] == 'e');
      }
      else {
        uVar3 = 0;
      }
      local_b0 = "value";
      local_a8 = 5;
                    /* try { // try from 008facd8 to 008fad07 has its CatchHandler @ 008fad80 */
      lVar4 = FUN_008f6710(*(long *)(*(long *)(lVar7 + 0x10) + lVar8 * 8) + 0x20,&local_b0);
      puVar6 = *(undefined4 **)(lVar4 + 8);
      local_70 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        local_70 = puVar6;
      }
      local_68 = puVar6[-1];
      local_90 = (char *)CONCAT44(local_90._4_4_,uVar3);
      FUN_0121c414(auStack_88,&local_70);
      iVar2 = (int)param_1[1];
      if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 008fabe0 to 008fabf3 has its CatchHandler @ 008fad6c */
        FUN_008fb2f8(param_1,(long)iVar2,0,&local_90,1);
      }
      else {
        puVar6 = (undefined4 *)(*param_1 + (long)iVar2 * 0x18);
        *puVar6 = local_90._0_4_;
                    /* try { // try from 008fad2c to 008fad3b has its CatchHandler @ 008fad6c */
        FUN_0121c350(puVar6 + 2,auStack_88,0,0x7fffffff);
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
      FUN_0121c4d4(auStack_88);
      lVar8 = lVar8 + 1;
    } while (lVar8 < *(int *)(lVar7 + 0x18));
  }
  return;
}

