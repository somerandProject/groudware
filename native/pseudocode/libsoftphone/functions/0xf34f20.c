// rea decompile_all
// name: FUN_00f34f20
// address: 0xf34f20
// body: available
// range: 0xf34f20-0xf3525f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf3519c to 0xf35670 FUN_00f35670 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf3525c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f34f20(long param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  double dVar16;
  double dVar17;
  
  if (*(int *)(param_1 + 0x15c) < 1) {
    iVar9 = 0;
  }
  else {
    uVar15 = 0;
    iVar9 = 0;
    do {
      if (*(ulong *)(param_1 + 0x170) <= uVar15) {
        uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f351c8 to 00f351db has its CatchHandler @ 00f3526c */
        FUN_00f1a31c(uVar5,4,"vector subscript out of range",0);
        goto LAB_00f35248;
      }
      lVar6 = *(long *)(param_1 + 0x168);
      plVar14 = *(long **)(lVar6 + uVar15 * 8);
      if ((int)plVar14[0x14] == -1) {
        uVar4 = FUN_00f7c820(*(undefined8 *)(plVar14[0x13] + 8));
        uVar7 = (ulong)(int)(*(uint *)(param_1 + 0x98) & uVar4);
        if (*(ulong *)(param_1 + 0x90) <= uVar7) {
          uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f35234 to 00f35247 has its CatchHandler @ 00f35260 */
          FUN_00f1a31c(uVar5,4,"vector subscript out of range",0);
          goto LAB_00f35248;
        }
        plVar1 = (long *)(*(long *)(param_1 + 0x88) + uVar7 * 8);
        plVar11 = (long *)0x0;
        plVar12 = plVar1;
        do {
          plVar10 = plVar11;
          plVar11 = (long *)*plVar12;
          plVar12 = plVar11 + 6;
        } while (plVar11 != plVar14);
        if (plVar10 != (long *)0x0) {
          plVar1 = plVar10 + 6;
        }
        *plVar1 = plVar14[6];
        lVar6 = *(long *)(*(long *)(param_1 + 0x180) + 0x90);
        if (lVar6 != 0) {
          uVar5 = FUN_00f220ec(lVar6,"  remove field=",0xf);
          uVar5 = FUN_00f35280(uVar5,*(undefined8 *)(plVar14[0x13] + 8));
          FUN_00f220ec(uVar5,&DAT_002ad897,1);
        }
        (**(code **)(*plVar14 + 8))(plVar14);
      }
      else {
        *(undefined4 *)(plVar14 + 0x14) = 0xffffffff;
        *(long **)(lVar6 + (long)iVar9 * 8) = plVar14;
        iVar2 = (int)plVar14[0x12];
        iVar9 = iVar9 + 1;
        if ((0 < iVar2) &&
           (iVar3 = (int)plVar14[0xb], (float)iVar2 / (float)(int)plVar14[0xb] < 0.2)) {
          do {
            iVar8 = iVar3;
            if (iVar8 < 2) break;
            iVar3 = iVar8 >> 1;
          } while (iVar2 < iVar8 >> 1);
          if (plVar14[10] != (long)(iVar8 << 1)) {
            FUN_00f35420(plVar14);
          }
        }
      }
      uVar15 = uVar15 + 1;
    } while ((long)uVar15 < (long)*(int *)(param_1 + 0x15c));
  }
  uVar7 = *(ulong *)(param_1 + 0x170);
  for (uVar15 = (ulong)iVar9; uVar15 < uVar7; uVar15 = uVar15 + 1) {
    if (uVar7 <= uVar15) {
      uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f35210 to 00f35223 has its CatchHandler @ 00f35264 */
      FUN_00f1a31c(uVar5,4,"vector subscript out of range",0);
      goto LAB_00f35248;
    }
    *(undefined8 *)(*(long *)(param_1 + 0x168) + uVar15 * 8) = 0;
  }
  lVar6 = *(long *)(param_1 + 0x180);
  if (*(long *)(lVar6 + 0x218) == 0) {
LAB_00f35148:
    *(int *)(param_1 + 0x15c) = iVar9;
    dVar16 = (double)*(int *)(param_1 + 200) * 1.5;
    dVar17 = (double)NEON_ucvtf(*(undefined8 *)(param_1 + 0xc0));
    if (dVar17 <= dVar16) {
      return;
    }
    iVar9 = (int)dVar16;
    if (*(int *)(param_1 + 200) == 0) {
      iVar9 = 1;
    }
    FUN_00f35670(param_1 + 0xb0,(long)iVar9,1);
    return;
  }
  uVar15 = 0;
  if (*(long *)(lVar6 + 0x218) != 0) {
    do {
      pvVar13 = *(void **)(*(long *)(lVar6 + 0x210) + uVar15 * 8);
      if ((pvVar13 != (void *)0x0) && (*(int *)((long)pvVar13 + 0x48) == 0)) {
        FUN_00f77180(pvVar13);
        operator_delete(pvVar13);
        *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x180) + 0x210) + uVar15 * 8) = 0;
        lVar6 = *(long *)(param_1 + 0x180);
      }
      uVar15 = uVar15 + 1;
      if (*(ulong *)(lVar6 + 0x218) <= uVar15) goto LAB_00f35148;
    } while (uVar15 < *(ulong *)(lVar6 + 0x218));
  }
  uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f351ec to 00f351ff has its CatchHandler @ 00f35268 */
  FUN_00f1a31c(uVar5,4,"vector subscript out of range",0);
LAB_00f35248:
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
}

