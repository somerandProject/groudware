// rea decompile_all
// name: FUN_00f349b4
// address: 0xf349b4
// body: available
// range: 0xf349b4-0xf34ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf34cd4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f349b4(undefined8 param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  
  if (param_4 <= param_3) {
    return;
  }
  iVar1 = param_4 + -1;
  uVar10 = (ulong)param_4;
LAB_00f349fc:
  uVar7 = (ulong)param_3;
  if (uVar7 < *(ulong *)(param_2 + 0x10)) {
    uVar13 = (ulong)((uint)(param_3 + param_4) >> 1 & 0x7f);
    if (uVar13 < *(ulong *)(param_2 + 0x10)) {
      iVar2 = FUN_00f3488c(param_1,**(undefined8 **)(*(long *)(param_2 + 8) + uVar7 * 8),
                           **(undefined8 **)(*(long *)(param_2 + 8) + uVar13 * 8));
      uVar3 = *(ulong *)(param_2 + 0x10);
      lVar12 = uVar7 * 8;
      lVar9 = uVar13 * 8;
      if (0 < iVar2) {
        if (uVar3 <= uVar7) {
          uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34de0 to 00f34df3 has its CatchHandler @ 00f34ee8 */
          FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
          goto LAB_00f34cc0;
        }
        if (uVar3 <= uVar13) {
          uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34e04 to 00f34e17 has its CatchHandler @ 00f34ee4 */
          FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
          goto LAB_00f34cc0;
        }
        lVar5 = *(long *)(param_2 + 8);
        uVar6 = *(undefined8 *)(lVar5 + lVar12);
        *(undefined8 *)(lVar5 + lVar12) = *(undefined8 *)(lVar5 + lVar9);
        *(undefined8 *)(*(long *)(param_2 + 8) + lVar9) = uVar6;
      }
      if (uVar13 < uVar3) {
        if (uVar10 < uVar3) {
          iVar2 = FUN_00f3488c(param_1,**(undefined8 **)(*(long *)(param_2 + 8) + uVar13 * 8),
                               **(undefined8 **)(*(long *)(param_2 + 8) + uVar10 * 8));
          if (0 < iVar2) {
            uVar3 = *(ulong *)(param_2 + 0x10);
            if (uVar3 <= uVar13) {
              uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34e28 to 00f34e3b has its CatchHandler @ 00f34ee0 */
              FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
              goto LAB_00f34cc0;
            }
            if (uVar3 <= uVar10) {
              uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34e4c to 00f34e5f has its CatchHandler @ 00f34edc */
              FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
              goto LAB_00f34cc0;
            }
            lVar5 = *(long *)(param_2 + 8);
            uVar6 = *(undefined8 *)(lVar5 + lVar9);
            *(undefined8 *)(lVar5 + lVar9) = *(undefined8 *)(lVar5 + uVar10 * 8);
            *(undefined8 *)(*(long *)(param_2 + 8) + uVar10 * 8) = uVar6;
            if (uVar3 <= uVar7) {
              uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34e70 to 00f34e83 has its CatchHandler @ 00f34ed8 */
              FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
              goto LAB_00f34cc0;
            }
            iVar2 = FUN_00f3488c(param_1,**(undefined8 **)(*(long *)(param_2 + 8) + uVar7 * 8),
                                 **(undefined8 **)(*(long *)(param_2 + 8) + uVar13 * 8));
            if (0 < iVar2) {
              if (*(ulong *)(param_2 + 0x10) <= uVar7) {
                uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34e94 to 00f34ea7 has its CatchHandler @ 00f34ed4 */
                FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
                goto LAB_00f34cc0;
              }
              if (*(ulong *)(param_2 + 0x10) <= uVar13) {
                uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34eb8 to 00f34ecb has its CatchHandler @ 00f34ed0 */
                FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
                goto LAB_00f34cc0;
              }
              lVar5 = *(long *)(param_2 + 8);
              uVar6 = *(undefined8 *)(lVar5 + lVar12);
              *(undefined8 *)(lVar5 + lVar12) = *(undefined8 *)(lVar5 + lVar9);
              *(undefined8 *)(*(long *)(param_2 + 8) + lVar9) = uVar6;
            }
          }
          uVar7 = (ulong)(param_3 + 1U);
          if (iVar1 <= (int)(param_3 + 1U)) {
            return;
          }
          if (uVar13 < *(ulong *)(param_2 + 0x10)) {
            if ((ulong)(long)iVar1 < *(ulong *)(param_2 + 0x10)) {
              puVar14 = *(undefined8 **)(*(long *)(param_2 + 8) + uVar13 * 8);
              uVar13 = (long)iVar1;
              iVar2 = iVar1;
              do {
                iVar8 = (int)uVar7;
                iVar11 = iVar2 - iVar8;
                uVar3 = (long)iVar2;
                while (iVar2 = FUN_00f3488c(param_1,**(undefined8 **)
                                                      (*(long *)(param_2 + 8) + uVar13 * 8),*puVar14
                                           ), 0 < iVar2) {
                  uVar13 = uVar3 - 1;
                  iVar11 = iVar11 + -1;
                  uVar3 = uVar13;
                  if (*(ulong *)(param_2 + 0x10) <= uVar13) goto LAB_00f34c7c;
                }
                if ((int)uVar3 <= iVar8) goto LAB_00f34c3c;
                uVar7 = (ulong)iVar8;
                while( true ) {
                  if (*(ulong *)(param_2 + 0x10) <= uVar7) {
                    uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34cac to 00f34cbf has its CatchHandler @ 00f34f08 */
                    FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
                    goto LAB_00f34cc0;
                  }
                  iVar2 = FUN_00f3488c(param_1,**(undefined8 **)(*(long *)(param_2 + 8) + uVar7 * 8)
                                       ,*puVar14);
                  if (0 < iVar2) break;
                  iVar11 = iVar11 + -1;
                  uVar7 = uVar7 + 1;
                  if (iVar11 == 0) {
                    uVar7 = uVar3 & 0xffffffff;
                    goto LAB_00f34c3c;
                  }
                }
                uVar4 = *(ulong *)(param_2 + 0x10);
                if (uVar4 <= uVar7) {
                  uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34ce4 to 00f34cf7 has its CatchHandler @ 00f34f04 */
                  FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
                  goto LAB_00f34cc0;
                }
                if (uVar4 <= uVar13) {
                  uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34d08 to 00f34d1b has its CatchHandler @ 00f34f00 */
                  FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
                  goto LAB_00f34cc0;
                }
                lVar9 = *(long *)(param_2 + 8);
                lVar12 = uVar13 * 8;
                uVar6 = *(undefined8 *)(lVar9 + uVar7 * 8);
                *(undefined8 *)(lVar9 + uVar7 * 8) = *(undefined8 *)(lVar9 + lVar12);
                iVar2 = (int)uVar3 + -1;
                uVar13 = (ulong)iVar2;
                *(undefined8 *)(*(long *)(param_2 + 8) + lVar12) = uVar6;
              } while (uVar13 < uVar4);
            }
LAB_00f34c7c:
            uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34c88 to 00f34c9b has its CatchHandler @ 00f34f0c */
            FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
          }
          else {
            uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34dbc to 00f34dcf has its CatchHandler @ 00f34eec */
            FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
          }
        }
        else {
          uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34d98 to 00f34dab has its CatchHandler @ 00f34ef0 */
          FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
        }
      }
      else {
        uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34d74 to 00f34d87 has its CatchHandler @ 00f34ef4 */
        FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
      }
    }
    else {
      uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34d50 to 00f34d63 has its CatchHandler @ 00f34ef8 */
      FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
    }
  }
  else {
    uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f34d2c to 00f34d3f has its CatchHandler @ 00f34efc */
    FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
  }
LAB_00f34cc0:
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar6,&PTR_PTR_013deb18,FUN_00f1a418);
LAB_00f34c3c:
  FUN_00f349b4(param_1,param_2,param_3,uVar7 & 0xffffffff);
  param_3 = (int)uVar7 + 1;
  if (param_4 <= param_3) {
    return;
  }
  goto LAB_00f349fc;
}

