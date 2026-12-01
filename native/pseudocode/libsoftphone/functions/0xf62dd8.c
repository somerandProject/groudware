// rea decompile_all
// name: FUN_00f62dd8
// address: 0xf62dd8
// body: available
// range: 0xf62dd8-0xf631a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf630c0 to 0xf63264 FUN_00f63264 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f62dd8(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined **local_78;
  long *local_70;
  long *local_68;
  long *plStack_60;
  char local_58;
  
  plVar7 = *(long **)(param_1 + 0x30);
  plVar5 = *(long **)(param_1 + 0x38);
  uVar6 = (long)plVar5 - (long)plVar7 >> 3;
  if (uVar6 < *(ulong *)(param_1 + 0x88)) {
    *(undefined1 *)(param_1 + 0x20) = 1;
    *(undefined1 *)(param_1 + 0x48) = 1;
    puVar1 = operator_new(0x10);
                    /* try { // try from 00f62e28 to 00f62e2f has its CatchHandler @ 00f631e8 */
    FUN_00f6d3e8(puVar1,0);
    *puVar1 = &PTR_FUN_013eda90;
  }
  else {
    if (uVar6 == *(ulong *)(param_1 + 0x88)) {
      local_68 = (long *)0x0;
      plStack_60 = (long *)0x0;
      local_58 = '\0';
      local_78 = &PTR_LAB_013eda30;
      local_70 = (long *)0x0;
      plVar9 = *(long **)(param_1 + 8);
      if (plVar9 == *(long **)(param_1 + 0x10)) goto LAB_00f62edc;
      do {
                    /* try { // try from 00f62e9c to 00f62ea7 has its CatchHandler @ 00f631f8 */
        FUN_00f63ee4(&local_70,plVar9);
        while( true ) {
          plVar9 = plVar9 + 1;
          if (plVar9 == *(long **)(param_1 + 0x10)) {
            plVar7 = *(long **)(param_1 + 0x30);
            if (plVar7 != *(long **)(param_1 + 0x38)) {
              do {
                if (local_68 == plStack_60) {
                    /* try { // try from 00f62ef0 to 00f62efb has its CatchHandler @ 00f631f4 */
                  FUN_00f63ee4(&local_70,plVar7);
                }
                else {
                  *local_68 = *plVar7;
                  local_68 = local_68 + 1;
                }
                plVar5 = *(long **)(param_1 + 0x38);
                plVar7 = plVar7 + 1;
LAB_00f62edc:
              } while (plVar7 != plVar5);
            }
                    /* try { // try from 00f62f54 to 00f62f5b has its CatchHandler @ 00f631d4 */
            puVar3 = operator_new(0x38);
            plVar5 = local_68;
            plVar7 = local_70;
            uVar8 = *(undefined8 *)(param_1 + 0x78);
                    /* try { // try from 00f62f68 to 00f62f7b has its CatchHandler @ 00f631d8 */
            uVar4 = FUN_00f6e890();
            FUN_00f64a48(puVar3,uVar4,&local_78);
            puVar3[5] = uVar8;
            *puVar3 = &PTR_FUN_013edbb0;
            *(undefined4 *)(puVar3 + 6) = 0xffffffff;
            *(int *)((long)puVar3 + 0x34) = (int)((ulong)((long)plVar5 - (long)plVar7) >> 3);
                    /* try { // try from 00f62f9c to 00f62fa7 has its CatchHandler @ 00f631d4 */
            puVar3 = (undefined8 *)FUN_00f63264(param_1,puVar3);
            local_78 = &PTR_LAB_013eda50;
            if ((local_58 != '\0') && (plVar5 = local_68, plVar7 = local_70, local_70 != local_68))
            {
              do {
                if ((long *)*plVar7 != (long *)0x0) {
                  (**(code **)(*(long *)*plVar7 + 8))();
                  plVar5 = local_68;
                }
                plVar7 = plVar7 + 1;
              } while (plVar7 != plVar5);
            }
            if (local_70 == (long *)0x0) {
              return puVar3;
            }
            local_68 = local_70;
            operator_delete(local_70);
            return puVar3;
          }
          if (local_68 == plStack_60) break;
          *local_68 = *plVar9;
          local_68 = local_68 + 1;
        }
      } while( true );
    }
    puVar3 = *(undefined8 **)(param_1 + 8);
    uVar6 = *(long *)(param_1 + 0x10) - (long)puVar3;
    if (uVar6 == 8) {
      puVar2 = operator_new(0x28);
      uVar8 = *puVar3;
      uVar10 = *(undefined8 *)(param_1 + 0x78);
                    /* try { // try from 00f62f2c to 00f62f3f has its CatchHandler @ 00f631c4 */
      uVar4 = FUN_00f6d400(uVar8);
      FUN_00f6d3e8(puVar2,uVar4);
      *puVar2 = &PTR_LAB_013edb50;
      puVar2[2] = uVar8;
      puVar2[3] = uVar10;
      *(undefined4 *)(puVar2 + 4) = 0xffffffff;
    }
    else {
      puVar2 = operator_new(0x38);
      uVar8 = *(undefined8 *)(param_1 + 0x78);
                    /* try { // try from 00f63020 to 00f63033 has its CatchHandler @ 00f631c0 */
      uVar4 = FUN_00f6e890();
      FUN_00f64a48(puVar2,uVar4,param_1);
      puVar2[5] = uVar8;
      *puVar2 = &PTR_FUN_013edbb0;
      *(undefined4 *)(puVar2 + 6) = 0xffffffff;
      *(int *)((long)puVar2 + 0x34) = (int)(uVar6 >> 3);
    }
    uVar6 = *(ulong *)(param_1 + 0x88);
    if (uVar6 != 0) {
      puVar3 = operator_new(0x70);
      uVar4 = *(undefined8 *)(param_1 + 0x78);
                    /* try { // try from 00f6306c to 00f63077 has its CatchHandler @ 00f631bc */
      FUN_00f654a0(puVar3,param_1 + 0x28,uVar6 & 0xffffffff);
      puVar3[0xc] = uVar4;
      *puVar3 = &PTR_FUN_013edaf0;
      *(undefined4 *)(puVar3 + 0xd) = 0xffffffff;
      uVar4 = FUN_00f63afc(param_1,puVar2,puVar3);
      puVar3 = (undefined8 *)FUN_00f63264(param_1,uVar4);
      return puVar3;
    }
    puVar1 = operator_new(0x28);
                    /* try { // try from 00f630d0 to 00f630f7 has its CatchHandler @ 00f631d0 */
    uVar4 = FUN_00f63264(param_1,puVar2);
    puVar3 = *(undefined8 **)(param_1 + 0x30);
    if (*(long *)(param_1 + 0x38) - (long)puVar3 == 8) {
      puVar2 = operator_new(0x28);
      uVar11 = *puVar3;
      uVar10 = *(undefined8 *)(param_1 + 0x78);
                    /* try { // try from 00f63104 to 00f63117 has its CatchHandler @ 00f631a8 */
      uVar8 = FUN_00f6d400(uVar11);
      FUN_00f6d3e8(puVar2,uVar8);
      *puVar2 = &PTR_LAB_013edb50;
      puVar2[2] = uVar11;
      puVar2[3] = uVar10;
      puVar3 = puVar2 + 4;
    }
    else {
                    /* try { // try from 00f63128 to 00f6312f has its CatchHandler @ 00f631d0 */
      puVar2 = operator_new(0x70);
      uVar8 = *(undefined8 *)(param_1 + 0x78);
                    /* try { // try from 00f63138 to 00f63143 has its CatchHandler @ 00f631a4 */
      FUN_00f654a0(puVar2,param_1 + 0x28,1);
      *puVar2 = &PTR_FUN_013edaf0;
      puVar3 = puVar2 + 0xd;
      puVar2[0xc] = uVar8;
    }
    *(undefined4 *)puVar3 = 0xffffffff;
                    /* try { // try from 00f63160 to 00f6316b has its CatchHandler @ 00f631d0 */
    FUN_00f6d3e8(puVar1,0);
    puVar1[2] = uVar4;
    puVar1[3] = puVar2;
    *puVar1 = &PTR_LAB_013edca0;
    *(undefined1 *)(puVar1 + 4) = 1;
  }
  return puVar1;
}

