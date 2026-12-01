// rea decompile_all
// name: FUN_0090149c
// address: 0x90149c
// body: available
// range: 0x90149c-0x9016e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0090149c(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  void *__s;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  int local_d8;
  int local_d4;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_78 [6];
  
  FUN_0090173c(param_1 + 0x38);
  uStack_88 = param_2[1];
  local_90 = *param_2;
  local_78[0] = 0;
                    /* try { // try from 009014d8 to 009014e3 has its CatchHandler @ 009016ec */
  uVar4 = FUN_0104e6a0(&local_90,local_78);
  if ((uVar4 & 1) != 0) {
    local_98 = 8;
    local_a0 = "channels";
                    /* try { // try from 009014fc to 00901507 has its CatchHandler @ 009016e4 */
    piVar5 = (int *)FUN_009017d4(local_78,&local_a0);
    if ((*piVar5 == 3) && (piVar5[4] != 0)) {
      puVar8 = *(undefined8 **)(piVar5 + 2);
      puVar10 = puVar8 + (long)piVar5[4] * 5;
      do {
        plVar1 = puVar8 + 3;
        if (*(int *)(puVar8 + 2) != 3) {
          plVar1 = &DAT_0148bc00;
        }
        local_b0 = "subchannels";
        local_a8 = 0xb;
                    /* try { // try from 00901580 to 0090158b has its CatchHandler @ 009016f0 */
        iVar3 = FUN_008ffcf4(plVar1,&local_b0);
        piVar5 = &DAT_0148bbe8;
        if (iVar3 != (int)plVar1[1]) {
          piVar5 = (int *)(*plVar1 + (long)iVar3 * 0x28 + 0x10);
        }
        plVar1 = (long *)(piVar5 + 2);
        if (*piVar5 != 3) {
          plVar1 = &DAT_0148bc00;
        }
        if ((int)plVar1[1] != 0) {
          puVar7 = (undefined8 *)*plVar1;
          puVar11 = puVar7 + (long)(int)plVar1[1] * 5;
          do {
            local_e0 = *(undefined4 *)(puVar8 + 1);
            puVar9 = (undefined4 *)*puVar7;
            uVar2 = *(undefined4 *)(puVar7 + 1);
            local_e8 = &DAT_002bc31a;
            if ((undefined4 *)*puVar8 != (undefined4 *)0x0) {
              local_e8 = (undefined4 *)*puVar8;
            }
                    /* try { // try from 00901610 to 0090161b has its CatchHandler @ 00901724 */
            FUN_0121c414(auStack_d0,&local_e8);
            local_e8 = &DAT_002bc31a;
            if (puVar9 != (undefined4 *)0x0) {
              local_e8 = puVar9;
            }
                    /* try { // try from 0090162c to 00901637 has its CatchHandler @ 00901714 */
            local_e0 = uVar2;
            FUN_0121c414(auStack_c0,&local_e8);
                    /* try { // try from 0090163c to 00901643 has its CatchHandler @ 00901704 */
            FUN_008ff480(&local_e8,puVar7 + 2);
                    /* try { // try from 00901644 to 00901653 has its CatchHandler @ 009016f4 */
            FUN_00902614(param_1 + 0x38,auStack_d0,&local_e8);
            if (local_d8 != 0) {
              iVar3 = local_d8 + -1;
              local_d8 = iVar3;
              FUN_0121c4d4(CONCAT44(uStack_dc,local_e0) + (long)iVar3 * 0x10);
              for (; iVar3 != 0; iVar3 = iVar3 + -1) {
                lVar6 = (long)local_d8;
                local_d8 = (int)(lVar6 + -1);
                FUN_0121c4d4(CONCAT44(uStack_dc,local_e0) + (lVar6 + -1) * 0x10);
              }
            }
            __s = (void *)CONCAT44(uStack_dc,local_e0);
            if (local_d4 != 0) {
              memset(__s,0,(long)local_d4 << 4);
              __s = (void *)CONCAT44(uStack_dc,local_e0);
            }
            if (__s != (void *)0x0) {
              operator_delete__(__s);
            }
            FUN_0121c4d4(auStack_c0);
            FUN_0121c4d4(auStack_d0);
            puVar7 = puVar7 + 5;
          } while (puVar7 != puVar11);
        }
        puVar8 = puVar8 + 5;
      } while (puVar8 != puVar10);
    }
  }
                    /* try { // try from 009016bc to 009016c3 has its CatchHandler @ 009016e8 */
  FUN_01096c14(local_78);
  return;
}

