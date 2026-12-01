// rea decompile_all
// name: FUN_00f52020
// address: 0xf52020
// body: available
// range: 0xf52020-0xf5233b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf52338 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f52020(long param_1)

{
  void *pvVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  size_t sVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  ulong __n;
  long *plVar14;
  float *pfVar15;
  float fVar16;
  byte local_a8 [16];
  void *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  undefined **local_78;
  void *local_70;
  ulong local_68;
  
  uVar13 = 0;
  plVar12 = (long *)0x0;
  local_70 = (void *)0x0;
  local_68 = 0;
  local_78 = &PTR_FUN_013eaad0;
  do {
                    /* try { // try from 00f52080 to 00f52083 has its CatchHandler @ 00f523c0 */
    uVar4 = FUN_00f2ea9c(*(undefined8 *)(param_1 + 0x68));
    if (uVar4 <= uVar13) {
      if (plVar12 != (long *)0x0) {
                    /* try { // try from 00f522b0 to 00f522b7 has its CatchHandler @ 00f52350 */
        (**(code **)(*plVar12 + 0x20))(plVar12);
        (**(code **)(*plVar12 + 8))(plVar12);
      }
      local_78 = &PTR_FUN_013eaad0;
      if (local_70 != (void *)0x0) {
        free(local_70);
      }
      return;
    }
                    /* try { // try from 00f52090 to 00f52097 has its CatchHandler @ 00f523c4 */
    lVar5 = FUN_00f2ea74(*(undefined8 *)(param_1 + 0x68),uVar13 & 0xffffffff);
    if ((*(char *)(lVar5 + 0x10) != '\0') && (*(char *)(lVar5 + 0x1b) == '\0')) {
      if (plVar12 == (long *)0x0) {
        plVar12 = *(long **)(param_1 + 0x20);
                    /* try { // try from 00f520b4 to 00f520c7 has its CatchHandler @ 00f52378 */
        FUN_00f2511c(local_a8,param_1 + 0x28,&DAT_00271aca);
        puVar2 = PTR_DAT_0141b848;
        sVar6 = strlen(PTR_DAT_0141b848);
                    /* try { // try from 00f520e0 to 00f520eb has its CatchHandler @ 00f52380 */
        puVar7 = (ulong *)FUN_00f1cf34(local_a8,puVar2,sVar6);
        local_80 = (void *)puVar7[2];
        uStack_88 = puVar7[1];
        local_90 = *puVar7;
        puVar7[1] = 0;
        puVar7[2] = 0;
        *puVar7 = 0;
        pvVar1 = (void *)((ulong)&local_90 | 1);
        if ((local_90 & 1) != 0) {
          pvVar1 = local_80;
        }
                    /* try { // try from 00f5211c to 00f52123 has its CatchHandler @ 00f52390 */
        plVar12 = (long *)(**(code **)(*plVar12 + 0x58))(plVar12,pvVar1);
        if ((local_90 & 1) != 0) {
          operator_delete(local_80);
        }
        if ((local_a8[0] & 1) != 0) {
          operator_delete(local_98);
        }
                    /* try { // try from 00f52150 to 00f52163 has its CatchHandler @ 00f523c4 */
        (**(code **)(*plVar12 + 0x18))(plVar12,&DAT_002e32e5,4);
      }
      lVar11 = *(long *)(param_1 + 0x48);
      if (*(long *)(param_1 + 0x50) != lVar11) {
        uVar4 = 0;
        do {
          plVar14 = *(long **)(lVar11 + uVar4 * 8);
                    /* try { // try from 00f5219c to 00f521c7 has its CatchHandler @ 00f523c8 */
          iVar3 = (**(code **)(*plVar14 + 0xd8))(plVar14);
          __n = (ulong)iVar3;
          if (local_68 < __n) {
            FUN_00f2ffb8(&local_78,__n,0);
            memset(local_70,0,__n);
          }
                    /* try { // try from 00f521e8 to 00f521ff has its CatchHandler @ 00f523c8 */
          (**(code **)(*plVar14 + 0x90))(plVar14,*(undefined8 *)(lVar5 + 8),local_70);
          uVar8 = (**(code **)(*plVar14 + 0xf0))(plVar14);
          if ((uVar8 & 1) == 0) {
                    /* try { // try from 00f52268 to 00f5229f has its CatchHandler @ 00f523c8 */
            (**(code **)(*plVar12 + 0x18))(plVar12,local_70,iVar3);
          }
          else if (iVar3 != 0) {
            uVar8 = 0;
            do {
                    /* try { // try from 00f52224 to 00f52257 has its CatchHandler @ 00f523cc */
              uVar9 = (**(code **)(*plVar14 + 0xe8))(plVar14,uVar8 & 0xffffffff);
              if ((uVar9 & 1) == 0) {
                if (local_68 <= uVar8) {
                  uVar10 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f52310 to 00f52323 has its CatchHandler @ 00f52340 */
                  FUN_00f1a31c(uVar10,4,"vector subscript out of range",0);
                    /* try { // try from 00f52324 to 00f5233b has its CatchHandler @ 00f5233c */
                    /* WARNING: Subroutine does not return */
                  __cxa_throw(uVar10,&PTR_PTR_013deb18,FUN_00f1a418);
                }
                (**(code **)(*plVar12 + 0x10))(plVar12,*(undefined1 *)((long)local_70 + uVar8));
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < __n);
          }
          pfVar15 = *(float **)(param_1 + 0xd8);
          if ((pfVar15 != (float *)0x0) &&
             (fVar16 = *pfVar15, *pfVar15 = fVar16 + (float)__n, 10000.0 <= fVar16 + (float)__n)) {
            FUN_00f44c8c(*(undefined8 *)(pfVar15 + 2),*(undefined8 *)(pfVar15 + 4));
            *pfVar15 = 0.0;
          }
          lVar11 = *(long *)(param_1 + 0x48);
          uVar4 = (ulong)((int)uVar4 + 1);
        } while (uVar4 < (ulong)(*(long *)(param_1 + 0x50) - lVar11 >> 3));
      }
    }
    uVar13 = uVar13 + 1;
  } while( true );
}

