// rea decompile_all
// name: FUN_00f28714
// address: 0xf28714
// body: available
// range: 0xf28714-0xf2894b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf28948 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f28714(long param_1,undefined8 param_2,int param_3)

{
  void *pvVar1;
  undefined *puVar2;
  undefined1 uVar3;
  uint uVar4;
  size_t sVar5;
  ulong *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  ulong uVar11;
  int iVar12;
  byte local_98 [16];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  
  plVar10 = *(long **)(param_1 + 8);
  FUN_00f2511c(local_98,param_2,&DAT_00271aca);
  puVar2 = PTR_DAT_0141b848;
  sVar5 = strlen(PTR_DAT_0141b848);
                    /* try { // try from 00f2876c to 00f28777 has its CatchHandler @ 00f28988 */
  puVar6 = (ulong *)FUN_00f1cf34(local_98,puVar2,sVar5);
  local_70 = (void *)puVar6[2];
  uStack_78 = puVar6[1];
  local_80 = *puVar6;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  pvVar1 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar1 = local_70;
  }
                    /* try { // try from 00f287b0 to 00f287b7 has its CatchHandler @ 00f28968 */
  plVar10 = (long *)(**(code **)(*plVar10 + 0x58))(plVar10,pvVar1);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((local_98[0] & 1) != 0) {
    operator_delete(local_88);
  }
                    /* try { // try from 00f287f0 to 00f287ff has its CatchHandler @ 00f28964 */
  (**(code **)(*plVar10 + 0x18))(plVar10,&DAT_002e32e5,4);
                    /* try { // try from 00f28804 to 00f28807 has its CatchHandler @ 00f28960 */
  uVar4 = FUN_00f2ea9c(*(undefined8 *)(param_1 + 0x20));
  if (0 < (int)uVar4) {
    uVar11 = 0;
    do {
                    /* try { // try from 00f28834 to 00f2883b has its CatchHandler @ 00f289b0 */
      lVar7 = FUN_00f2ea74(*(undefined8 *)(param_1 + 0x20),uVar11 & 0xffffffff);
      if ((*(char *)(lVar7 + 0x10) != '\0') && (*(char *)(lVar7 + 0x1b) == '\0')) {
        if (*(ulong *)(param_1 + 0x218) <= uVar11) {
          uVar9 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f28920 to 00f28933 has its CatchHandler @ 00f28950 */
          FUN_00f1a31c(uVar9,4,"vector subscript out of range",0);
                    /* try { // try from 00f28934 to 00f2894b has its CatchHandler @ 00f2894c */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar9,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        lVar7 = *(long *)(*(long *)(param_1 + 0x210) + uVar11 * 8);
        if (lVar7 == 0) {
          lVar8 = 0;
          if (0 < (long)param_3) goto LAB_00f288a0;
        }
        else {
                    /* try { // try from 00f28864 to 00f28883 has its CatchHandler @ 00f289ac */
          lVar8 = FUN_00f777f4(lVar7);
          FUN_00f772ac(lVar7,plVar10);
          FUN_00f77384(lVar7);
          *(undefined4 *)(lVar7 + 0x48) = 0;
          if (lVar8 < param_3) {
LAB_00f288a0:
            uVar3 = DAT_0146af50;
            iVar12 = param_3 - (int)lVar8;
            if (0 < iVar12) {
              do {
                    /* try { // try from 00f288b8 to 00f288c3 has its CatchHandler @ 00f289b4 */
                (**(code **)(*plVar10 + 0x10))(plVar10,uVar3);
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
            }
          }
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar4);
  }
  (**(code **)(*plVar10 + 0x20))(plVar10);
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 8))(plVar10);
  }
  return;
}

