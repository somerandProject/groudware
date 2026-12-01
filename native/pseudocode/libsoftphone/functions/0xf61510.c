// rea decompile_all
// name: FUN_00f61510
// address: 0xf61510
// body: available
// range: 0xf61510-0xf61963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f61510(long param_1,undefined8 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int iVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_98 [40];
  
  iVar2 = *(int *)(*(long *)(param_1 + 0x48) + 0x1c);
  plVar4 = operator_new(0x340);
                    /* try { // try from 00f61554 to 00f61557 has its CatchHandler @ 00f61980 */
  FUN_00f66050();
  FUN_00f65f40(plVar4,L"sum of:");
  lVar10 = *(long *)(param_1 + 0x20);
  if (*(long *)(param_1 + 0x28) == lVar10) {
    iVar12 = 0;
    iVar11 = 0;
    iVar14 = 0;
    fVar17 = 0.0;
  }
  else {
    iVar12 = 0;
    iVar11 = 0;
    bVar13 = false;
    iVar14 = 0;
    uVar15 = 0;
    fVar17 = 0.0;
    do {
      plVar7 = *(long **)(lVar10 + uVar15 * 8);
      lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x40) + 8) + uVar15 * 8);
      plVar7 = (long *)(**(code **)(*plVar7 + 0x38))(plVar7,param_2,param_3);
      bVar1 = *(byte *)(lVar10 + 0x16);
      uVar5 = (**(code **)(*plVar7 + 0x10))();
      if ((uVar5 & 1) == 0) {
        if (*(char *)(lVar10 + 0x15) == '\0') {
          if (plVar7 != (long *)0x0) {
            (**(code **)(*plVar7 + 8))(plVar7);
          }
        }
        else {
          FUN_00f7dcc0(auStack_98,100);
                    /* try { // try from 00f616e4 to 00f616f3 has its CatchHandler @ 00f61998 */
          FUN_00f7decc(auStack_98,L"no match on required clause (");
                    /* try { // try from 00f616f8 to 00f6171f has its CatchHandler @ 00f619b8 */
          pvVar8 = (void *)FUN_00f6e108(*(undefined8 *)(lVar10 + 8));
          FUN_00f7decc(auStack_98,pvVar8);
          free(pvVar8);
          FUN_00f7ddbc(auStack_98,0x29);
                    /* try { // try from 00f61720 to 00f61727 has its CatchHandler @ 00f619b4 */
          pvVar8 = operator_new(0x338);
                    /* try { // try from 00f6172c to 00f61743 has its CatchHandler @ 00f619a0 */
          uVar6 = FUN_00f7e2f0(auStack_98);
          FUN_00f65d30(0,pvVar8,uVar6);
                    /* try { // try from 00f61744 to 00f6175b has its CatchHandler @ 00f619b4 */
          FUN_00f65fd4(pvVar8,plVar7);
          FUN_00f65fd4(plVar4,pvVar8);
          FUN_00f7dd04(auStack_98);
          bVar13 = true;
        }
      }
      else {
        if (*(char *)(lVar10 + 0x16) == '\0') {
          FUN_00f65fd4(plVar4,plVar7);
          fVar16 = (float)FUN_00f65f30(plVar7);
          fVar17 = fVar17 + fVar16;
          iVar12 = iVar12 + 1;
        }
        else {
          FUN_00f7dcc0(auStack_98,100);
                    /* try { // try from 00f61648 to 00f61657 has its CatchHandler @ 00f6199c */
          FUN_00f7decc(auStack_98,L"match on prohibited clause (");
                    /* try { // try from 00f6165c to 00f61683 has its CatchHandler @ 00f619c0 */
          pvVar8 = (void *)FUN_00f6e108(*(undefined8 *)(lVar10 + 8));
          FUN_00f7decc(auStack_98,pvVar8);
          free(pvVar8);
          FUN_00f7ddbc(auStack_98,0x29);
                    /* try { // try from 00f61684 to 00f6168b has its CatchHandler @ 00f619bc */
          pvVar8 = operator_new(0x338);
                    /* try { // try from 00f61690 to 00f616a7 has its CatchHandler @ 00f619a4 */
          uVar6 = FUN_00f7e2f0(auStack_98);
          FUN_00f65d30(0,pvVar8,uVar6);
                    /* try { // try from 00f616a8 to 00f616bf has its CatchHandler @ 00f619bc */
          FUN_00f65fd4(pvVar8,plVar7);
          FUN_00f65fd4(plVar4,pvVar8);
          FUN_00f7dd04(auStack_98);
          bVar13 = true;
        }
        if (*(int *)(lVar10 + 0x10) == 2) {
          iVar14 = iVar14 + 1;
        }
      }
      lVar10 = *(long *)(param_1 + 0x20);
      uVar15 = uVar15 + 1;
      iVar11 = iVar11 + (bVar1 ^ 1);
    } while (uVar15 < (ulong)(*(long *)(param_1 + 0x28) - lVar10 >> 3));
    if (bVar13) {
      FUN_00f66100(plVar4,0);
      FUN_00f65f38(0,plVar4);
      FUN_00f65f40(plVar4,L"Failure to meet condition(s) of required/prohibited clause(s)");
      return plVar4;
    }
  }
  plVar7 = plVar4;
  if (iVar14 < iVar2) {
    FUN_00f66100(plVar4,0);
    FUN_00f65f38(0,plVar4);
    FUN_00f7dcc0(auStack_98,0x3c);
                    /* try { // try from 00f617e8 to 00f6181b has its CatchHandler @ 00f61994 */
    FUN_00f7decc(auStack_98,L"Failure to match minimum number of optional clauses: ");
    FUN_00f7dfb0(auStack_98,(long)iVar2,10);
    uVar6 = FUN_00f7e2f0(auStack_98);
    FUN_00f65f40(plVar4,uVar6);
    FUN_00f7dd04(auStack_98);
  }
  else {
    FUN_00f66100(plVar4,0 < iVar12);
    FUN_00f65f38(fVar17,plVar4);
    uVar6 = (**(code **)(**(long **)(param_1 + 0x10) + 0x38))
                      (*(long **)(param_1 + 0x10),iVar12,iVar11);
    if ((float)uVar6 != 1.0) {
      plVar7 = operator_new(0x340);
                    /* try { // try from 00f61880 to 00f6189f has its CatchHandler @ 00f61970 */
      uVar3 = (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_00f66064(fVar17 * (float)uVar6,plVar7,uVar3 & 1,L"product of:");
      FUN_00f65fd4(plVar7,plVar4);
      FUN_00f7dcc0(auStack_98,0x1e);
                    /* try { // try from 00f618b8 to 00f61907 has its CatchHandler @ 00f6197c */
      FUN_00f7decc(auStack_98,&DAT_002cc864);
      FUN_00f7dfb0(auStack_98,(long)iVar12,10);
      FUN_00f7ddbc(auStack_98,0x2f);
      FUN_00f7dfb0(auStack_98,iVar11,10);
      FUN_00f7ddbc(auStack_98,0x29);
      pvVar8 = operator_new(0x338);
                    /* try { // try from 00f6190c to 00f61923 has its CatchHandler @ 00f61964 */
      uVar9 = FUN_00f7e2f0(auStack_98);
      FUN_00f65d30(uVar6,pvVar8,uVar9);
                    /* try { // try from 00f61924 to 00f6192f has its CatchHandler @ 00f6197c */
      FUN_00f65fd4(plVar7,pvVar8);
      FUN_00f7dd04(auStack_98);
    }
  }
  return plVar7;
}

