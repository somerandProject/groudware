// rea decompile_all
// name: FUN_00f247b4
// address: 0xf247b4
// body: available
// range: 0xf247b4-0xf24b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f247b4(undefined8 param_1,long param_2)

{
  ulong uVar1;
  byte bVar2;
  void *pvVar3;
  byte *pbVar4;
  long *plVar5;
  undefined8 uVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  long lVar9;
  byte *pbVar10;
  byte local_d0 [8];
  ulong local_c8;
  void *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  byte local_a0 [8];
  ulong local_98;
  void *local_90;
  byte local_88 [8];
  ulong local_80;
  void *local_78;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  
  plVar5 = (long *)FUN_00f24c74();
  lVar9 = *(long *)(param_2 + 0x90);
  if (lVar9 != 0) {
    FUN_00f1c8c0(local_58,"\ncloseDocStore: ");
    uVar1 = (ulong)(local_58[0] >> 1);
    pvVar3 = (void *)((ulong)local_58 | 1);
    if ((local_58[0] & 1) != 0) {
      uVar1 = local_50;
      pvVar3 = local_48;
    }
                    /* try { // try from 00f24814 to 00f2481b has its CatchHandler @ 00f24c28 */
    uVar6 = FUN_00f220ec(lVar9,pvVar3,uVar1);
                    /* try { // try from 00f24838 to 00f24843 has its CatchHandler @ 00f24c24 */
    FUN_00f7d464(local_70,(int)((ulong)(plVar5[1] - *plVar5) >> 3) * -0x55555555);
    uVar1 = (ulong)(local_70[0] >> 1);
    pvVar3 = (void *)((ulong)local_70 | 1);
    if ((local_70[0] & 1) != 0) {
      uVar1 = local_68;
      pvVar3 = local_60;
    }
                    /* try { // try from 00f24860 to 00f24867 has its CatchHandler @ 00f24c14 */
    uVar6 = FUN_00f220ec(uVar6,pvVar3,uVar1);
                    /* try { // try from 00f2486c to 00f2487f has its CatchHandler @ 00f24c10 */
    FUN_00f1c8c0(local_88," files to flush to segment ");
    uVar1 = (ulong)(local_88[0] >> 1);
    pvVar3 = (void *)((ulong)local_88 | 1);
    if ((local_88[0] & 1) != 0) {
      uVar1 = local_80;
      pvVar3 = local_78;
    }
                    /* try { // try from 00f2489c to 00f248c3 has its CatchHandler @ 00f24c38 */
    uVar6 = FUN_00f220ec(uVar6,pvVar3,uVar1);
    uVar1 = (ulong)(*(byte *)(param_2 + 0x60) >> 1);
    lVar9 = param_2 + 0x61;
    if ((*(byte *)(param_2 + 0x60) & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 0x68);
      lVar9 = *(long *)(param_2 + 0x70);
    }
    uVar6 = FUN_00f220ec(uVar6,lVar9,uVar1);
                    /* try { // try from 00f248c8 to 00f248db has its CatchHandler @ 00f24c0c */
    FUN_00f1c8c0(local_a0," numDocs=");
    uVar1 = (ulong)(local_a0[0] >> 1);
    pvVar3 = (void *)((ulong)local_a0 | 1);
    if ((local_a0[0] & 1) != 0) {
      uVar1 = local_98;
      pvVar3 = local_90;
    }
                    /* try { // try from 00f248f8 to 00f248ff has its CatchHandler @ 00f24bec */
    uVar6 = FUN_00f220ec(uVar6,pvVar3,uVar1);
                    /* try { // try from 00f24908 to 00f24913 has its CatchHandler @ 00f24be8 */
    FUN_00f7d464(local_b8,*(undefined4 *)(param_2 + 0x84));
    uVar1 = (ulong)(local_b8[0] >> 1);
    pvVar3 = (void *)((ulong)local_b8 | 1);
    if ((local_b8[0] & 1) != 0) {
      uVar1 = local_b0;
      pvVar3 = local_a8;
    }
                    /* try { // try from 00f24930 to 00f24937 has its CatchHandler @ 00f24bc8 */
    uVar6 = FUN_00f220ec(uVar6,pvVar3,uVar1);
                    /* try { // try from 00f2493c to 00f2494f has its CatchHandler @ 00f24bc4 */
    FUN_00f1c8c0(local_d0,&DAT_002ad897);
    uVar1 = (ulong)(local_d0[0] >> 1);
    pvVar3 = (void *)((ulong)local_d0 | 1);
    if ((local_d0[0] & 1) != 0) {
      uVar1 = local_c8;
      pvVar3 = local_c0;
    }
                    /* try { // try from 00f2496c to 00f24973 has its CatchHandler @ 00f24b74 */
    FUN_00f220ec(uVar6,pvVar3,uVar1);
    if ((local_d0[0] & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
    if ((local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    if ((local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
    if ((local_58[0] & 1) != 0) {
      operator_delete(local_48);
    }
  }
  if (plVar5[1] == *plVar5) {
    FUN_00f1c8c0(param_1,&DAT_002bc31a);
  }
  else {
    puVar8 = *(undefined8 **)(param_2 + 0x120);
    if (puVar8 != (undefined8 *)0x0) {
      pbVar10 = (byte *)*puVar8;
      if (pbVar10 != (byte *)0x0) {
        pbVar7 = (byte *)puVar8[1];
        if (pbVar7 == pbVar10) {
          pbVar7 = pbVar10;
        }
        else {
          bVar2 = pbVar7[-0x18];
          pbVar4 = pbVar7 + -0x18;
          while( true ) {
            if ((bVar2 & 1) != 0) {
              operator_delete(*(void **)(pbVar7 + -8));
            }
            if (pbVar10 == pbVar4) break;
            bVar2 = pbVar4[-0x18];
            pbVar7 = pbVar4;
            pbVar4 = pbVar4 + -0x18;
          }
          pbVar7 = (byte *)*puVar8;
        }
        puVar8[1] = pbVar10;
        operator_delete(pbVar7);
      }
      operator_delete(puVar8);
    }
    *(undefined8 *)(param_2 + 0x120) = 0;
    if (*(long **)(param_2 + 0x28) != (long *)0x0) {
      (**(code **)(**(long **)(param_2 + 0x28) + 0x20))();
      if (*(long **)(param_2 + 0x28) != (long *)0x0) {
        (**(code **)(**(long **)(param_2 + 0x28) + 8))();
      }
      *(undefined8 *)(param_2 + 0x28) = 0;
      (**(code **)(**(long **)(param_2 + 0x30) + 0x20))();
      if (*(long **)(param_2 + 0x30) != (long *)0x0) {
        (**(code **)(**(long **)(param_2 + 0x30) + 8))();
      }
      *(undefined8 *)(param_2 + 0x30) = 0;
      (**(code **)(**(long **)(param_2 + 0x38) + 0x20))();
      if (*(long **)(param_2 + 0x38) != (long *)0x0) {
        (**(code **)(**(long **)(param_2 + 0x38) + 8))();
      }
      *(undefined8 *)(param_2 + 0x38) = 0;
    }
    if (*(long *)(param_2 + 0x40) != 0) {
      FUN_00f2f398();
      if (*(long **)(param_2 + 0x40) != (long *)0x0) {
        (**(code **)(**(long **)(param_2 + 0x40) + 8))();
      }
      *(undefined8 *)(param_2 + 0x40) = 0;
    }
    FUN_00f1d8cc(param_1,(undefined2 *)(param_2 + 0x60));
    if ((*(byte *)(param_2 + 0x60) & 1) == 0) {
      *(undefined2 *)(param_2 + 0x60) = 0;
    }
    else {
      **(undefined1 **)(param_2 + 0x70) = 0;
      *(undefined8 *)(param_2 + 0x68) = 0;
    }
    *(undefined4 *)(param_2 + 0x78) = 0;
    *(undefined4 *)(param_2 + 0x84) = 0;
  }
  return;
}

