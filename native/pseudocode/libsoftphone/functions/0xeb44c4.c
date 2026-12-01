// rea decompile_all
// name: FUN_00eb44c4
// address: 0xeb44c4
// body: available
// range: 0xeb44c4-0xeb47bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb44c4(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined4 uVar2;
  long *plVar3;
  void *pvVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  long *local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  void *local_90;
  undefined1 auStack_88 [16];
  void *local_78;
  char *local_70;
  undefined4 local_68;
  
  if (*(int *)(param_3 + 1) != 0) {
    local_68 = 0xe;
    local_70 = "content-reject";
    FUN_0121c414(auStack_88,&local_70);
                    /* try { // try from 00eb4518 to 00eb4527 has its CatchHandler @ 00eb4834 */
    FUN_00eb1b10(&local_78,param_2,auStack_88);
    FUN_0121c4d4(auStack_88);
    uVar9 = *(undefined8 *)((long)local_78 + 0x10);
    *(undefined8 *)((long)local_78 + 0x10) = *param_3;
    *param_3 = uVar9;
    uVar2 = *(undefined4 *)((long)local_78 + 0x18);
    *(undefined4 *)((long)local_78 + 0x18) = *(undefined4 *)(param_3 + 1);
    *(undefined4 *)(param_3 + 1) = uVar2;
    uVar2 = *(undefined4 *)((long)local_78 + 0x1c);
    *(undefined4 *)((long)local_78 + 0x1c) = *(undefined4 *)((long)param_3 + 0xc);
    *(undefined4 *)((long)param_3 + 0xc) = uVar2;
    pvVar4 = local_78;
    if (*(int *)((long)local_78 + 0x18) != 0) {
      uVar11 = 0;
      do {
        lVar7 = *(long *)(*(long *)((long)pvVar4 + 0x10) + uVar11 * 8);
        iVar10 = *(int *)(lVar7 + 0x18);
        lVar13 = (long)iVar10;
        if (iVar10 != 0) {
          lVar5 = lVar13 * 8;
          plVar3 = (long *)(lVar7 + 0x10);
          do {
            iVar10 = iVar10 + -1;
            lVar5 = lVar5 + -8;
            lVar13 = lVar13 + -1;
            puVar6 = *(undefined8 **)(*plVar3 + lVar5);
            plVar8 = (long *)*puVar6;
            iVar12 = *(int *)((long)plVar8 + -4);
            plVar1 = (long *)&DAT_002bc31a;
            if (plVar8 != (long *)0x0) {
              plVar1 = plVar8;
            }
            if (iVar12 == 9) {
              if (*plVar1 != 0x726f70736e617274 || (char)plVar1[1] != 't') goto LAB_00eb46a0;
LAB_00eb45d0:
                    /* try { // try from 00eb45d4 to 00eb46af has its CatchHandler @ 00eb4848 */
              FUN_0122ba24(puVar6 + 2);
              iVar12 = iVar10;
            }
            else {
              if ((9 < iVar12) &&
                 ((plVar8 = (long *)((long)plVar1 + (ulong)(iVar12 - 10)),
                  *plVar8 == 0x6f70736e6172743a && (short)plVar8[1] == 0x7472 ||
                  ((iVar12 == 0xf &&
                   (*plVar1 == 0x637365643a707472 &&
                    *(long *)((long)plVar1 + 7) == 0x6e6f697470697263)))))) goto LAB_00eb45d0;
LAB_00eb46a0:
              FUN_0122b888(&local_90,plVar3,iVar10);
              pvVar4 = local_90;
              if (local_90 != (void *)0x0) {
                FUN_0122c6f4(local_90);
                operator_delete(pvVar4);
              }
              iVar12 = (int)lVar13;
              local_90 = (void *)0xffffffffffffffff;
            }
          } while (iVar12 != 0);
          pvVar4 = local_78;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 != *(uint *)((long)pvVar4 + 0x18));
    }
    local_a0 = "jin:reason";
    local_98 = 10;
                    /* try { // try from 00eb46ec to 00eb46f3 has its CatchHandler @ 00eb4830 */
    lVar7 = FUN_0081a9b4((long)pvVar4 + 0x10,&local_a0);
    local_b0 = "jin:failed-application";
    local_a8 = 0x16;
                    /* try { // try from 00eb470c to 00eb4713 has its CatchHandler @ 00eb482c */
    FUN_0081a9b4(lVar7 + 0x10,&local_b0);
                    /* try { // try from 00eb4718 to 00eb471f has its CatchHandler @ 00eb4828 */
    plVar3 = operator_new(0x38);
    pvVar4 = local_78;
    local_78 = (void *)0x0;
                    /* try { // try from 00eb472c to 00eb4733 has its CatchHandler @ 00eb4804 */
    FUN_00eafa28(plVar3,0);
    *plVar3 = (long)&PTR_FUN_013ea068;
                    /* try { // try from 00eb4744 to 00eb4753 has its CatchHandler @ 00eb47e4 */
    FUN_0121c350(plVar3 + 4,param_2,0,0x7fffffff);
    plVar3[6] = (long)pvVar4;
                    /* try { // try from 00eb475c to 00eb4767 has its CatchHandler @ 00eb47bc */
    local_b8 = plVar3;
    FUN_00e983e0(param_1,&local_b8);
    if (local_b8 != (long *)0x0) {
      (**(code **)(*local_b8 + 8))();
    }
    pvVar4 = local_78;
    local_b8 = (long *)0xffffffffffffffff;
    if (local_78 != (void *)0x0) {
      FUN_0122c6f4(local_78);
      operator_delete(pvVar4);
    }
  }
  return;
}

