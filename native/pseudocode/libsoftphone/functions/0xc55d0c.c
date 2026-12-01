// rea decompile_all
// name: FUN_00c55d0c
// address: 0xc55d0c
// body: available
// range: 0xc55d0c-0xc55e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c55d0c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  char *pcVar8;
  long *local_f8;
  undefined1 auStack_f0 [56];
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  long local_98;
  undefined8 *local_90;
  long *aplStack_80 [3];
  int local_68;
  undefined1 auStack_60 [16];
  
  FUN_00737158(auStack_60,param_2);
                    /* try { // try from 00c55d3c to 00c55d5b has its CatchHandler @ 00c55e94 */
  lVar4 = FUN_00c52b58();
  plVar5 = *(long **)(*(long *)(lVar4 + 0x18) + 8);
  (**(code **)(*plVar5 + 0x28))(aplStack_80 + 2,plVar5,auStack_60);
  if (local_68 != 0) {
    lVar4 = (long)local_68 << 3;
    plVar5 = aplStack_80[2];
    do {
                    /* try { // try from 00c55da0 to 00c55dbb has its CatchHandler @ 00c55ed8 */
      lVar6 = FUN_00c52b58();
      (**(code **)(**(long **)(lVar6 + 0x18) + 0x20))(*(long **)(lVar6 + 0x18),plVar5);
      uVar7 = FUN_00902a14();
      if ((uVar7 & 1) == 0) {
        local_f8 = (long *)*plVar5;
        if (local_f8 != (long *)0x0) {
          *(int *)((long)local_f8 + 0xa4) = *(int *)((long)local_f8 + 0xa4) + 1;
        }
                    /* try { // try from 00c55dd8 to 00c55de3 has its CatchHandler @ 00c55ec8 */
        FUN_006b6058(auStack_f0,&local_f8);
                    /* try { // try from 00c55de4 to 00c55df3 has its CatchHandler @ 00c55eb4 */
        FUN_0073ee98(&local_98,param_3,auStack_f0);
        local_b8 = &DAT_013a97e0;
        FUN_0126cb58(auStack_a8);
        plVar3 = local_f8;
        if (local_f8 != (long *)0x0) {
          if ((int)local_f8[0x14] - 1U < 2) {
                    /* try { // try from 00c55e18 to 00c55e1f has its CatchHandler @ 00c55eb0 */
            FUN_0096ea60(local_f8);
          }
          iVar1 = *(int *)((long)plVar3 + 0xa4);
          iVar2 = iVar1 + -1;
          *(int *)((long)plVar3 + 0xa4) = iVar2;
          if (iVar2 == 0 || iVar1 < 1) {
            (**(code **)(*plVar3 + 8))(plVar3);
          }
        }
        pcVar8 = *(char **)((long)aplStack_80 + *(long *)(local_98 + -0x18));
        if ((pcVar8 != (char *)0x0) && (*pcVar8 == '\0')) {
                    /* try { // try from 00c55e58 to 00c55e63 has its CatchHandler @ 00c55e9c */
          FUN_012f7fd0(param_2,&local_98);
        }
        local_90 = &DAT_013a97e0;
        FUN_0126cb58(aplStack_80);
      }
      plVar5 = plVar5 + 1;
      lVar4 = lVar4 + -8;
    } while (lVar4 != 0);
  }
  FUN_00661b88(aplStack_80 + 2);
  FUN_0121c4d4(auStack_60);
  return;
}

