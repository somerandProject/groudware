// rea decompile_all
// name: FUN_00f38744
// address: 0xf38744
// body: available
// range: 0xf38744-0xf388c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00f38744(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,int param_5)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_108c [4124];
  undefined1 auStack_70 [16];
  
  FUN_00f7c49c(auStack_70,param_1 + 0x20);
  if (*(long *)(param_1 + 0x40) == 0) {
                    /* try { // try from 00f38878 to 00f3888f has its CatchHandler @ 00f388d8 */
    FUN_00f1a470(param_4,1,"Stream closed",0);
    uVar4 = 0;
  }
  else {
    plVar7 = (long *)(*(long *)(param_1 + 0x48) + 0x10);
    plVar8 = (long *)*plVar7;
    if (plVar8 != (long *)0x0) {
      lVar5 = *(long *)(param_1 + 0x48) + 0x20;
      plVar6 = plVar7;
      do {
                    /* try { // try from 00f387b0 to 00f387bb has its CatchHandler @ 00f388e0 */
        uVar2 = FUN_00f78698(lVar5,plVar8[4],param_2);
        lVar1 = 8;
        if ((uVar2 & 1) == 0) {
          lVar1 = 0;
          plVar6 = plVar8;
        }
        plVar8 = *(long **)((long)plVar8 + lVar1);
      } while (plVar8 != (long *)0x0);
                    /* try { // try from 00f387dc to 00f38807 has its CatchHandler @ 00f388d4 */
      if (((plVar6 != plVar7) && (uVar2 = FUN_00f78698(lVar5,param_2,plVar6[4]), (uVar2 & 1) == 0))
         && (lVar5 = plVar6[5], lVar5 != 0)) {
        if (param_5 < 1) {
          param_5 = *(int *)(param_1 + 0x28);
        }
        puVar3 = operator_new(0x50);
        uVar4 = *(undefined8 *)(param_1 + 0x40);
        uVar10 = *(undefined8 *)(lVar5 + 0x10);
        uVar9 = *(undefined8 *)(lVar5 + 8);
                    /* try { // try from 00f38818 to 00f3881f has its CatchHandler @ 00f388c4 */
        FUN_00f75590(puVar3,param_5);
        puVar3[9] = uVar10;
        puVar3[8] = uVar9;
        puVar3[7] = uVar4;
        puVar3[1] = &PTR_LAB_013eb970;
        *puVar3 = &PTR_LAB_013eb8e8;
        *param_3 = puVar3;
        uVar4 = 1;
        goto LAB_00f38894;
      }
    }
    FUN_00f388f4(auStack_108c);
                    /* try { // try from 00f3885c to 00f3886f has its CatchHandler @ 00f388dc */
    FUN_00f1a470(param_4,1,auStack_108c,0);
    uVar4 = 0;
  }
LAB_00f38894:
  FUN_00f7c4a8(auStack_70);
  return uVar4;
}

