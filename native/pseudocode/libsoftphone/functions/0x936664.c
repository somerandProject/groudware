// rea decompile_all
// name: FUN_00936664
// address: 0x936664
// body: available
// range: 0x936664-0x9369f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00936664(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  long *plVar8;
  double local_e0;
  undefined6 uStack_d8;
  undefined2 local_d2;
  undefined6 uStack_d0;
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  double local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  int local_68 [2];
  
  uVar7 = (ulong)*(uint *)(param_2 + 1);
  if (*(uint *)(param_2 + 1) != 0) {
    plVar8 = (long *)*param_2;
    do {
      local_c0 = 0;
      local_bc[0] = 0;
      plVar1 = (long *)(*plVar8 + 0x10);
      local_b0 = 0;
      local_ac[0] = 0;
      local_78 = "callLogId";
      local_a0 = 0;
      local_9c[0] = 0;
      local_90 = 0;
      local_8c[0] = 0;
      local_88 = 0.0;
      local_80 = 3;
      local_70 = 9;
                    /* try { // try from 00936778 to 009367bf has its CatchHandler @ 00936a18 */
      local_c8 = local_bc;
      local_b8 = local_ac;
      local_a8 = local_9c;
      local_98 = local_8c;
      uVar3 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
      if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
        lVar4 = FUN_0122c33c();
      }
      pcVar6 = *(char **)(lVar4 + 8);
      local_78 = "";
      if (pcVar6 != (char *)0x0) {
        local_78 = pcVar6;
      }
      local_70 = *(undefined4 *)(pcVar6 + -4);
      FUN_0121cc9c(&local_c8,&local_78);
      local_78 = "name";
      local_70 = 4;
                    /* try { // try from 009367d4 to 0093681b has its CatchHandler @ 00936a14 */
      uVar3 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
      if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
        lVar4 = FUN_0122c33c();
      }
      pcVar6 = *(char **)(lVar4 + 8);
      local_78 = "";
      if (pcVar6 != (char *)0x0) {
        local_78 = pcVar6;
      }
      local_70 = *(undefined4 *)(pcVar6 + -4);
      FUN_0121cc9c(&local_b8,&local_78);
      local_70 = 0xb;
      local_78 = "phoneNumber";
                    /* try { // try from 0093682c to 00936873 has its CatchHandler @ 00936a10 */
      uVar3 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
      if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
        lVar4 = FUN_0122c33c();
      }
      pcVar6 = *(char **)(lVar4 + 8);
      local_78 = "";
      if (pcVar6 != (char *)0x0) {
        local_78 = pcVar6;
      }
      local_70 = *(undefined4 *)(pcVar6 + -4);
      FUN_0121cc9c(&local_a8,&local_78);
      local_70 = 0xb;
      local_78 = "countryCode";
                    /* try { // try from 00936884 to 009368cb has its CatchHandler @ 00936a0c */
      uVar3 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
      if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
        lVar4 = FUN_0122c33c();
      }
      pcVar6 = *(char **)(lVar4 + 8);
      local_78 = "";
      if (pcVar6 != (char *)0x0) {
        local_78 = pcVar6;
      }
      local_70 = *(undefined4 *)(pcVar6 + -4);
      FUN_0121cc9c(&local_98,&local_78);
      local_78 = (char *)*param_3;
      local_70 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 009368dc to 009368e7 has its CatchHandler @ 00936a08 */
      FUN_0121c414(&uStack_d8,&local_78);
                    /* try { // try from 009368e8 to 009368ef has its CatchHandler @ 009369f8 */
      local_80 = FUN_00938d10(&uStack_d8);
      FUN_0121c4d4(&uStack_d8);
      local_e0 = 0.0;
      local_78 = "time";
      local_70 = 4;
                    /* try { // try from 00936914 to 0093697b has its CatchHandler @ 00936a1c */
      uVar3 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
      if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
        lVar4 = FUN_0122c33c();
      }
      pcVar6 = *(char **)(lVar4 + 8);
      local_70 = *(undefined4 *)(pcVar6 + -4);
      local_78 = "";
      if (pcVar6 != (char *)0x0) {
        local_78 = pcVar6;
      }
      uStack_d0 = 0;
      uStack_d8 = 0;
      local_d2 = 0;
      local_68[0] = 0;
      uVar5 = FUN_01222818(&uStack_d8,local_68,&local_78);
      if ((uVar5 & 1) != 0) {
        FUN_01237200(&local_e0,&uStack_d8);
        local_e0 = local_e0 + (double)(long)local_68[0] * -60.0;
        local_88 = local_e0;
      }
      iVar2 = (int)param_1[1];
      if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 009366d0 to 009366e3 has its CatchHandler @ 009369f4 */
        FUN_00936b40(param_1,(long)iVar2,0,&local_c8,1);
      }
      else {
                    /* try { // try from 009369bc to 009369c3 has its CatchHandler @ 009369f4 */
        FUN_00881aac(*param_1 + (long)iVar2 * 0x50,&local_c8);
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
      FUN_0121c4d4(&local_98);
      FUN_0121c4d4(&local_a8);
      FUN_0121c4d4(&local_b8);
      FUN_0121c4d4(&local_c8);
      plVar8 = plVar8 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return;
}

