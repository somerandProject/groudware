// rea decompile_all
// name: FUN_010914a4
// address: 0x10914a4
// body: available
// range: 0x10914a4-0x10918ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0109168c) */

void FUN_010914a4(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  undefined **ppuVar10;
  ulong uVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  undefined8 *puVar15;
  long *plVar16;
  int iVar17;
  long *local_c8;
  long *local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  undefined **local_a0;
  long local_98;
  code *local_90;
  undefined8 local_88;
  ulong local_80;
  undefined ***pppuStack_78;
  
  lVar6 = FUN_01236a90();
  do {
    lVar9 = *(long *)(param_1 + 0x18);
    uVar1 = *(uint *)(lVar9 + 0x20);
    if (*(uint *)(lVar9 + 0x24) == uVar1) {
LAB_01091800:
      local_80 = local_80 & 0xffffffff00000000;
      local_90 = FUN_010914a4;
      local_88 = 0;
      local_a0 = &PTR_LAB_013f2c38;
      pppuStack_78 = &local_a0;
      uVar12 = *(undefined8 *)(param_1 + 0x18);
      local_98 = param_1;
                    /* try { // try from 01091830 to 01091837 has its CatchHandler @ 0109194c */
      plVar16 = operator_new(0x48);
      *plVar16 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar16 + 1);
      plVar16[8] = 0;
      *plVar16 = (long)&PTR_LAB_013ccaa8;
      plVar16[4] = 0;
      plVar16[3] = 0;
      plVar16[6] = 0;
      plVar16[5] = 0;
      *(undefined8 *)((long)plVar16 + 0x37) = 0;
      if (pppuStack_78 != (undefined ***)0x0) {
                    /* try { // try from 01091884 to 01091887 has its CatchHandler @ 01091914 */
        lVar6 = (*(code *)(*pppuStack_78)[2])();
        plVar16[8] = lVar6;
      }
      plVar16[1] = (long)"/builds/master/acrobits/ali/src/ali_incident.cpp";
      plVar16[2] = 0x40a00000030;
                    /* try { // try from 010918a4 to 010918af has its CatchHandler @ 01091924 */
      local_a8 = plVar16;
      FUN_01090d10(uVar12,&local_a8);
      if (local_a8 == (long *)0x0) {
        return;
      }
      (**(code **)(*local_a8 + 8))();
      return;
    }
    uVar2 = *(uint *)(lVar9 + 0x18);
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = uVar1 / uVar2;
    }
    uVar2 = uVar1 - uVar3 * uVar2;
    uVar11 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    *(uint *)(lVar9 + 0x20) = uVar1 + 1;
    plVar16 = *(long **)(*(long *)(lVar9 + 0x10) + uVar11);
    *(undefined8 *)(*(long *)(lVar9 + 0x10) + uVar11) = 0;
    if (plVar16 == (long *)0x0) goto LAB_01091800;
    local_b0 = (long *)0x0;
    local_c0 = plVar16;
    local_b8 = plVar16;
                    /* try { // try from 01091540 to 01091547 has its CatchHandler @ 0109198c */
    local_b0 = operator_new(0x18);
    iVar17 = *(int *)(param_1 + 0x28);
    lVar9 = *(long *)(param_1 + 0x20);
    local_b0[1] = 0x100000001;
    local_b0[2] = (long)plVar16;
    *local_b0 = (long)&PTR_LAB_013f2c78;
    local_c0 = (long *)0xffffffffffffffff;
    if (iVar17 == 0) {
LAB_0109163c:
      plVar14 = local_b0;
      iVar17 = FUN_013a0a00(0xffffffff,local_b0 + 1);
      if (iVar17 == 1) {
                    /* try { // try from 01091658 to 0109165f has its CatchHandler @ 01091988 */
        (**(code **)(*plVar14 + 0x10))(plVar14);
        iVar17 = FUN_013a0a00(0xffffffff,(long)plVar14 + 0xc);
        if (iVar17 == 1) {
          (**(code **)(*plVar14 + 8))(plVar14);
        }
      }
    }
    else {
      piVar7 = (int *)__emutls_get_address(&DAT_0141d710);
      puVar15 = (undefined8 *)(lVar9 + (long)iVar17 * 8);
      iVar4 = *piVar7;
      plVar14 = plVar16;
      while( true ) {
        iVar17 = iVar17 + -1;
        puVar15 = puVar15 + -1;
        plVar13 = (long *)*puVar15;
        piVar7 = (int *)__emutls_get_address(&DAT_0141d710);
        ppuVar10 = (undefined **)*plVar14;
        local_90 = (code *)(plVar14 + 2);
        lVar9 = plVar14[1];
        *piVar7 = iVar4 + 1;
        pppuStack_78 = (undefined ***)plVar14[7];
        local_80 = plVar14[6];
        local_98 = CONCAT44(local_98._4_4_,(int)lVar9);
        local_a0 = (undefined **)&DAT_002bc31a;
        if (ppuVar10 != (undefined **)0x0) {
          local_a0 = ppuVar10;
        }
        local_88 = CONCAT44(local_88._4_4_,(int)plVar14[5]);
                    /* try { // try from 010915e8 to 010915f3 has its CatchHandler @ 010919a0 */
        iVar4 = (**(code **)**(undefined8 **)(plVar13[2] + 0x28))
                          (*(undefined8 **)(plVar13[2] + 0x28),&local_a0);
        if (iVar4 != 0) {
                    /* try { // try from 01091600 to 0109160b has its CatchHandler @ 0109199c */
          (**(code **)(*plVar13 + 0x10))(plVar13,&local_b8);
        }
        piVar7 = (int *)__emutls_get_address(&DAT_0141d710);
        iVar4 = *piVar7 + -1;
        *piVar7 = iVar4;
        if (iVar17 == 0) break;
        plVar14 = local_b8;
      }
      if (local_b0 != (long *)0x0) goto LAB_0109163c;
    }
    if (plVar16 == (long *)0x0) {
      return;
    }
    lVar8 = FUN_01236a90();
    lVar9 = (lVar8 - lVar6) / 1000000000;
    iVar17 = FUN_0121ffbc(lVar9 * 1000 +
                          (long)(((int)(lVar8 - lVar6) + (int)lVar9 * -1000000000) / 1000000));
    if (0x31 < iVar17) {
      local_80 = local_80 & 0xff00000000000000;
      local_a0 = &PTR_LAB_013f2c38;
      pppuStack_78 = &local_a0;
      local_90 = FUN_010914a4;
      local_88 = 0;
      local_98 = param_1;
                    /* try { // try from 01091724 to 0109172b has its CatchHandler @ 01091900 */
      plVar16 = operator_new(0x48);
      *plVar16 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar16 + 1);
      plVar16[8] = 0;
      *plVar16 = (long)&PTR_LAB_013ccaa8;
      plVar16[4] = 0;
      plVar16[3] = 0;
      plVar16[6] = 0;
      plVar16[5] = 0;
      *(undefined8 *)((long)plVar16 + 0x37) = 0;
      if (pppuStack_78 != (undefined ***)0x0) {
                    /* try { // try from 01091778 to 0109177b has its CatchHandler @ 010918f0 */
        lVar9 = (*(code *)(*pppuStack_78)[2])();
        plVar16[8] = lVar9;
      }
      plVar16[1] = (long)"/builds/master/acrobits/ali/src/ali_incident.cpp";
      plVar16[2] = 0x42400000030;
      local_c8 = plVar16;
                    /* try { // try from 01091798 to 010917df has its CatchHandler @ 0109195c */
      lVar8 = FUN_01236a90();
      lVar9 = (lVar8 - lVar6) / 1000000000;
      uVar5 = FUN_0121ffbc(lVar9 * 1000 +
                           (long)(((int)(lVar8 - lVar6) + (int)lVar9 * -1000000000) / 1000000));
      FUN_0109ed60(param_1 + 8,&local_c8,uVar5);
      if (local_c8 != (long *)0x0) {
        (**(code **)(*local_c8 + 8))();
      }
      return;
    }
  } while( true );
}

