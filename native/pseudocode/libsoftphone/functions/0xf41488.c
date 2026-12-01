// rea decompile_all
// name: FUN_00f41488
// address: 0xf41488
// body: available
// range: 0xf41488-0xf4163f inclusive
// range: 0xf41644-0xf4185b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf4163c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4177c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf41858 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00f41488(long param_1,long *param_2)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  char *__s;
  size_t sVar10;
  long lVar11;
  undefined8 uVar12;
  int iVar13;
  byte local_100 [8];
  ulong local_f8;
  ulong uStack_f0;
  undefined1 auStack_e8 [24];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  
  uVar12 = *(undefined8 *)(param_1 + 0xf8);
  uVar5 = FUN_00f4e324(param_2[8],0);
  iVar2 = FUN_00f4ebf8(uVar12,uVar5);
  if (iVar2 == -1) {
    uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f41790 to 00f4179f has its CatchHandler @ 00f41864 */
    FUN_00f1c8c0(&local_b0,"could not find segment ");
                    /* try { // try from 00f417a4 to 00f417cf has its CatchHandler @ 00f41870 */
    lVar11 = FUN_00f4e324(param_2[8],0);
    uVar7 = (ulong)(*(byte *)(lVar11 + 8) >> 1);
    lVar6 = lVar11 + 9;
    if ((*(byte *)(lVar11 + 8) & 1) != 0) {
      uVar7 = *(ulong *)(lVar11 + 0x10);
      lVar6 = *(long *)(lVar11 + 0x18);
    }
    puVar8 = (undefined8 *)FUN_00f1cf34(&local_b0,lVar6,uVar7);
    local_80 = puVar8[2];
    uStack_88 = puVar8[1];
    local_90 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
                    /* try { // try from 00f417e8 to 00f417fb has its CatchHandler @ 00f41860 */
    puVar9 = (ulong *)FUN_00f1cf34(&local_90," in current segments",0x14);
    local_60 = puVar9[2];
    uStack_68 = puVar9[1];
    local_70 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    uVar7 = (ulong)&local_70 | 1;
    if ((local_70 & 1) != 0) {
      uVar7 = local_60;
    }
                    /* try { // try from 00f41830 to 00f4185b has its CatchHandler @ 00f4186c */
    FUN_00f1a31c(uVar5,0x15,uVar7,0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  iVar3 = FUN_00f4e830(*(undefined8 *)(param_1 + 0xf8));
  iVar4 = FUN_00f4e830(param_2[8]);
  if (0 < iVar4) {
    iVar13 = 0;
    do {
      lVar6 = FUN_00f4e324(param_2[8],iVar13);
      if (iVar3 <= iVar2 + iVar13) {
LAB_00f41558:
        iVar2 = FUN_00f4ebf8(*(undefined8 *)(param_1 + 0xf8),lVar6);
        uVar5 = __cxa_allocate_exception(0x18);
        if (iVar2 == -1) {
                    /* try { // try from 00f41580 to 00f4158f has its CatchHandler @ 00f4193c */
          FUN_00f1c8c0(&local_b0,"MergePolicy selected a segment (");
          uVar7 = (ulong)(*(byte *)(lVar6 + 8) >> 1);
          lVar11 = lVar6 + 9;
          if ((*(byte *)(lVar6 + 8) & 1) != 0) {
            uVar7 = *(ulong *)(lVar6 + 0x10);
            lVar11 = *(long *)(lVar6 + 0x18);
          }
                    /* try { // try from 00f415ac to 00f415b3 has its CatchHandler @ 00f41928 */
          puVar8 = (undefined8 *)FUN_00f1cf34(&local_b0,lVar11,uVar7);
          local_80 = puVar8[2];
          uStack_88 = puVar8[1];
          local_90 = *puVar8;
          puVar8[1] = 0;
          puVar8[2] = 0;
          *puVar8 = 0;
                    /* try { // try from 00f415cc to 00f415df has its CatchHandler @ 00f41914 */
          puVar9 = (ulong *)FUN_00f1cf34(&local_90,") that is not in the index",0x1a);
          local_60 = puVar9[2];
          uStack_68 = puVar9[1];
          local_70 = *puVar9;
          puVar9[1] = 0;
          puVar9[2] = 0;
          *puVar9 = 0;
          uVar7 = (ulong)&local_70 | 1;
          if ((local_70 & 1) != 0) {
            uVar7 = local_60;
          }
                    /* try { // try from 00f41614 to 00f4163f has its CatchHandler @ 00f419b0 */
          FUN_00f1a31c(uVar5,0x15,uVar7,0);
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
        }
                    /* try { // try from 00f41644 to 00f41653 has its CatchHandler @ 00f41904 */
        FUN_00f1c8c0(auStack_e8,"MergePolicy selected non-contiguous segments to merge (");
                    /* try { // try from 00f41660 to 00f4167b has its CatchHandler @ 00f41990 */
        __s = (char *)(**(code **)(*param_2 + 0x10))(param_2);
        sVar10 = strlen(__s);
        puVar8 = (undefined8 *)FUN_00f1cf34(auStack_e8,__s,sVar10);
        local_c0 = puVar8[2];
        uStack_c8 = puVar8[1];
        local_d0 = *puVar8;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
                    /* try { // try from 00f41694 to 00f416a7 has its CatchHandler @ 00f418f0 */
        puVar8 = (undefined8 *)FUN_00f1cf34(&local_d0,&DAT_00270de6,4);
        local_a0 = puVar8[2];
        uStack_a8 = puVar8[1];
        local_b0 = *puVar8;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
                    /* try { // try from 00f416c0 to 00f416cf has its CatchHandler @ 00f418dc */
        FUN_00f3ccfc(local_100,param_1);
        uVar7 = (ulong)(local_100[0] >> 1);
        uVar1 = (ulong)local_100 | 1;
        if ((local_100[0] & 1) != 0) {
          uVar7 = local_f8;
          uVar1 = uStack_f0;
        }
                    /* try { // try from 00f416ec to 00f416f3 has its CatchHandler @ 00f418c8 */
        puVar8 = (undefined8 *)FUN_00f1cf34(&local_b0,uVar1,uVar7);
        local_80 = puVar8[2];
        uStack_88 = puVar8[1];
        local_90 = *puVar8;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
                    /* try { // try from 00f4170c to 00f4171f has its CatchHandler @ 00f41874 */
        puVar9 = (ulong *)FUN_00f1cf34(&local_90,"), which IndexWriter (currently) cannot handle",
                                       0x2e);
        local_60 = puVar9[2];
        uStack_68 = puVar9[1];
        local_70 = *puVar9;
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar9 = 0;
        uVar7 = (ulong)&local_70 | 1;
        if ((local_70 & 1) != 0) {
          uVar7 = local_60;
        }
                    /* try { // try from 00f41754 to 00f4177f has its CatchHandler @ 00f41944 */
        FUN_00f1a31c(uVar5,0x15,uVar7,0);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      uVar5 = FUN_00f4e324(*(undefined8 *)(param_1 + 0xf8));
      uVar7 = FUN_00f4df38(uVar5,lVar6);
      if ((uVar7 & 1) == 0) goto LAB_00f41558;
      iVar13 = iVar13 + 1;
    } while (iVar4 != iVar13);
  }
  return iVar2;
}

