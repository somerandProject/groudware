// rea decompile_all
// name: FUN_0116fb80
// address: 0x116fb80
// body: available
// range: 0x116fb80-0x116fdef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0116fb80(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined4 *puVar5;
  long *plVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 *local_a0;
  long *local_98;
  undefined8 local_90;
  undefined8 local_88;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  iVar2 = (int)param_2[1];
  local_90 = 0;
  local_88 = 0;
  if (iVar2 == 0) {
    local_88 = 0;
    local_90 = 0;
  }
  else {
    iVar10 = iVar2 + -1;
    lVar4 = (long)iVar2 * 8;
    do {
      lVar4 = lVar4 + -8;
      iVar2 = *(int *)(param_3 + 1);
      puVar5 = (undefined4 *)**(undefined8 **)(*param_2 + lVar4);
      puVar7 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        puVar7 = puVar5;
      }
      if ((puVar5[-1] == iVar2) &&
         ((iVar2 == 0 || (iVar2 = memcmp(puVar7,(void *)*param_3,(long)iVar2), iVar2 == 0)))) {
                    /* try { // try from 0116fc34 to 0116fc3b has its CatchHandler @ 0116fe08 */
        plVar3 = operator_new(0x20);
        *plVar3 = (long)plVar3 + 0xc;
        plVar3[1] = 0;
        plVar3[2] = (long)plVar3 + 0x1c;
        plVar3[3] = 0;
                    /* try { // try from 0116fc5c to 0116fc6b has its CatchHandler @ 0116fe00 */
        local_98 = plVar3;
        FUN_0122b888(&local_a0,param_2,iVar10);
        puVar1 = local_a0;
        if (local_a0 != (undefined8 *)0x0) {
          plVar6 = (long *)*local_a0;
          if ((*(int *)((long)plVar6 + -4) == 0x12) &&
             ((*plVar6 == 0x69643a6469706963 && plVar6[1] == 0x616e2d79616c7073) &&
              (short)plVar6[2] == 0x656d)) {
            local_80 = "xml:lang";
            local_78 = 8;
                    /* try { // try from 0116fce0 to 0116fd13 has its CatchHandler @ 0116fe10 */
            FUN_0116f120(plVar3,local_a0 + 4,&local_80);
            puVar7 = (undefined4 *)local_a0[1];
            local_70 = &DAT_002bc31a;
            if (puVar7 != (undefined4 *)0x0) {
              local_70 = puVar7;
            }
            local_68 = puVar7[-1];
            FUN_0121cc9c(plVar3 + 2,&local_70);
            puVar1 = local_a0;
            if (local_a0 != (undefined8 *)0x0) {
              FUN_0122c6f4(local_a0);
              operator_delete(puVar1);
            }
            local_a0 = (undefined8 *)0xffffffffffffffff;
            local_98 = (long *)0x0;
            if ((int)local_88 < local_88._4_4_) {
                    /* try { // try from 0116fbd4 to 0116fbeb has its CatchHandler @ 0116fdf0 */
              FUN_01178488(&local_90,0,0,plVar3,1);
            }
            else {
                    /* try { // try from 0116fd40 to 0116fd57 has its CatchHandler @ 0116fdf0 */
              FUN_011787d4(&local_90,0,0,plVar3,1);
            }
            goto LAB_0116fbf0;
          }
          FUN_0122c6f4(local_a0);
          operator_delete(puVar1);
        }
        local_a0 = (undefined8 *)0xffffffffffffffff;
        FUN_0121c4d4(plVar3 + 2);
        FUN_0121c4d4(plVar3);
        operator_delete(plVar3);
        uVar9 = 0;
        goto LAB_0116fdc4;
      }
LAB_0116fbf0:
      iVar10 = iVar10 + -1;
    } while (iVar10 != -1);
  }
  uVar8 = *param_1;
  *param_1 = local_90;
  uVar11 = param_1[1];
  param_1[1] = local_88;
  uVar9 = 1;
  local_90 = uVar8;
  local_88 = uVar11;
LAB_0116fdc4:
  FUN_00ce05b0(&local_90);
  return uVar9;
}

