// rea decompile_all
// name: FUN_00f46cb8
// address: 0xf46cb8
// body: available
// range: 0xf46cb8-0xf47113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf47030 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf47068 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf470a0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf470d8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf47110 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f46cb8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5)

{
  ulong uVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  void *pvVar8;
  long lVar9;
  undefined **ppuVar10;
  long lVar11;
  undefined8 *puVar12;
  size_t __size;
  ulong uVar13;
  undefined8 uVar14;
  ulong local_98;
  undefined *puStack_90;
  void *local_88;
  undefined **local_80;
  undefined *local_78;
  long local_70;
  undefined8 local_68;
  
  FUN_00f1ca74();
  *param_1 = &PTR_FUN_013ebe48;
                    /* try { // try from 00f46cfc to 00f46d03 has its CatchHandler @ 00f4715c */
  FUN_00f7876c(&local_98);
  local_80 = &PTR_FUN_013ef5a0;
  local_78 = puStack_90;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = &PTR_FUN_013ef5a0;
  param_1[0x11] = puStack_90;
  param_1[0xd] = param_1 + 0xe;
  FUN_00f787f0(&local_80);
  FUN_00f787f0(&local_98);
  param_1[0xc] = &PTR_LAB_013ec590;
  *(undefined2 *)(param_1 + 0x12) = 0x101;
  local_78 = (undefined *)0x0;
  local_70 = 0;
  local_80 = &local_78;
  if ((param_5 != 0) && (*(long *)(param_5 + 0x10) != 0)) {
    uVar13 = 0;
    do {
                    /* try { // try from 00f46d8c to 00f46d9b has its CatchHandler @ 00f47180 */
      uVar6 = FUN_00f5743c(*(undefined8 *)(*(long *)(param_5 + 8) + uVar13 * 8));
      FUN_00f1c8c0(&local_98,uVar6);
                    /* try { // try from 00f46d9c to 00f46dbf has its CatchHandler @ 00f47168 */
      puVar7 = (undefined8 *)FUN_00f4a2ac(&local_80,&local_68,&local_98);
      puVar12 = (undefined8 *)*puVar7;
      if (puVar12 == (undefined8 *)0x0) {
        puVar12 = operator_new(0x40);
        pvVar8 = local_88;
        puVar2 = puStack_90;
        uVar1 = local_98;
        puStack_90 = (undefined *)0x0;
        local_88 = (void *)0x0;
        local_98 = 0;
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[5] = puVar2;
        puVar12[4] = uVar1;
        puVar12[6] = pvVar8;
        puVar12[7] = 0;
        puVar12[2] = local_68;
        *puVar7 = puVar12;
        if ((undefined **)*local_80 == (undefined **)0x0) {
          puVar7 = puVar12;
        }
        else {
          puVar7 = (undefined8 *)*puVar7;
          local_80 = (undefined **)*local_80;
        }
        FUN_00f1800c(local_78,puVar7);
        local_70 = local_70 + 1;
      }
      puVar12[7] = uVar13;
      if ((local_98 & 1) != 0) {
        operator_delete(local_88);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ulong *)(param_5 + 0x10));
  }
                    /* try { // try from 00f46e34 to 00f46e3b has its CatchHandler @ 00f47164 */
  puVar7 = operator_new(0x18);
                    /* try { // try from 00f46e40 to 00f46e47 has its CatchHandler @ 00f4714c */
  iVar3 = FUN_00f4e830(param_3);
  *puVar7 = &PTR_LAB_013ec5e8;
  puVar7[1] = 0;
  puVar7[2] = (long)iVar3;
  if (iVar3 != 0) {
    __size = (long)iVar3 << 3;
    pvVar8 = malloc(__size);
    puVar7[1] = pvVar8;
    memset(pvVar8,0,__size);
  }
  *puVar7 = &PTR_LAB_013ec5b8;
                    /* try { // try from 00f46e88 to 00f46e8f has its CatchHandler @ 00f47148 */
  iVar3 = FUN_00f4e830(param_3);
  if (0 < iVar3) {
    uVar13 = (ulong)iVar3;
    do {
                    /* try { // try from 00f46eb8 to 00f46ecf has its CatchHandler @ 00f47184 */
      uVar13 = uVar13 - 1;
      lVar9 = FUN_00f4e324(param_3,uVar13 & 0xffffffff);
      ppuVar10 = (undefined **)FUN_00f4a3cc(&local_80,lVar9 + 8);
      if (&local_78 == ppuVar10) {
        *(undefined8 *)(puVar7[1] + uVar13 * 8) = 0;
      }
      else {
        if (*(undefined **)(param_5 + 0x10) <= ppuVar10[7]) {
          uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f47078 to 00f4708b has its CatchHandler @ 00f47120 */
          FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
                    /* try { // try from 00f4708c to 00f470a3 has its CatchHandler @ 00f4711c */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar6,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        *(undefined8 *)(puVar7[1] + uVar13 * 8) =
             *(undefined8 *)(*(long *)(param_5 + 8) + (long)ppuVar10[7] * 8);
      }
      if ((ulong)puVar7[2] <= uVar13) {
        uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f47008 to 00f4701b has its CatchHandler @ 00f47134 */
        FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
                    /* try { // try from 00f4701c to 00f47033 has its CatchHandler @ 00f47144 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar6,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      if (*(long *)(puVar7[1] + uVar13 * 8) == 0) {
LAB_00f46f54:
        uVar6 = FUN_00f4e324(param_3,uVar13 & 0xffffffff);
        lVar9 = FUN_00f54e48(uVar6,1);
      }
      else {
                    /* try { // try from 00f46f1c to 00f46f97 has its CatchHandler @ 00f4718c */
        FUN_00f4e324(param_3,uVar13 & 0xffffffff);
        uVar4 = FUN_00f4afe8();
        if ((ulong)puVar7[2] <= uVar13) {
          uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f470b0 to 00f470c3 has its CatchHandler @ 00f47118 */
          FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
                    /* try { // try from 00f470c4 to 00f470db has its CatchHandler @ 00f47144 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar6,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        FUN_00f57458(*(undefined8 *)(puVar7[1] + uVar13 * 8));
        uVar5 = FUN_00f4afe8();
        if (((uVar4 ^ uVar5) & 1) != 0) goto LAB_00f46f54;
        if ((ulong)puVar7[2] <= uVar13) {
          uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f470e8 to 00f470fb has its CatchHandler @ 00f47114 */
          FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
                    /* try { // try from 00f470fc to 00f47113 has its CatchHandler @ 00f47144 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar6,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        uVar14 = *(undefined8 *)(puVar7[1] + uVar13 * 8);
        uVar6 = FUN_00f4e324(param_3,uVar13 & 0xffffffff);
        lVar9 = FUN_00f56478(uVar14,uVar6);
      }
      if ((ulong)puVar7[2] <= uVar13) {
        uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f47040 to 00f47053 has its CatchHandler @ 00f47130 */
        FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
                    /* try { // try from 00f47054 to 00f4706b has its CatchHandler @ 00f47144 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar6,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      lVar11 = puVar7[1];
      if (lVar9 == *(long *)(lVar11 + uVar13 * 8)) {
        *(undefined8 *)(*(long *)(param_5 + 8) + uVar13 * 8) = 0;
        lVar11 = puVar7[1];
      }
      *(long *)(lVar11 + uVar13 * 8) = lVar9;
    } while (0 < (long)uVar13);
  }
                    /* try { // try from 00f46fc4 to 00f46fcf has its CatchHandler @ 00f47164 */
  FUN_00f467c0(param_1,puVar7);
  FUN_00f4a25c(&local_80,local_78);
  return;
}

