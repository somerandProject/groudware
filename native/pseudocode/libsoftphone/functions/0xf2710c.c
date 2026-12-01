// rea decompile_all
// name: FUN_00f2710c
// address: 0xf2710c
// body: available
// range: 0xf2710c-0xf2745b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00f2710c(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  ulong uVar2;
  undefined4 uVar3;
  byte bVar4;
  byte *pbVar5;
  undefined8 uVar6;
  long *plVar7;
  byte *pbVar8;
  byte *pbVar9;
  long lVar10;
  byte *pbVar11;
  undefined8 uVar12;
  long lVar13;
  byte local_c0 [16];
  void *local_b0;
  byte local_a8 [8];
  ulong local_a0;
  void *local_98;
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  byte local_78 [8];
  ulong local_70;
  void *local_68;
  byte local_60;
  undefined7 uStack_5f;
  ulong uStack_58;
  void *local_50;
  undefined1 auStack_48 [8];
  
  FUN_00f7c49c(auStack_48,param_1 + 2);
  pbVar9 = (byte *)(param_1 + 9);
  if ((*pbVar9 & 1) == 0) {
    if (*pbVar9 >> 1 != 0) goto LAB_00f271a4;
  }
  else if (param_1[10] != 0) goto LAB_00f271a4;
                    /* try { // try from 00f2715c to 00f27163 has its CatchHandler @ 00f2745c */
  FUN_00f3e51c(&local_60,*param_1);
  if ((*pbVar9 & 1) == 0) {
    pbVar9[0] = 0;
    pbVar9[1] = 0;
  }
  else {
    *(undefined1 *)param_1[0xb] = 0;
    param_1[10] = 0;
    if ((*(byte *)(param_1 + 9) & 1) != 0) {
      operator_delete((void *)param_1[0xb]);
      param_1[9] = 0;
    }
  }
  param_1[0xb] = local_50;
  param_1[10] = uStack_58;
  *(ulong *)pbVar9 = CONCAT71(uStack_5f,local_60);
LAB_00f271a4:
  pbVar11 = (byte *)param_1[0x44];
  pbVar8 = (byte *)param_1[0x45];
  if (pbVar8 != pbVar11) {
    bVar4 = pbVar8[-0x18];
    pbVar5 = pbVar8 + -0x18;
    while( true ) {
      if ((bVar4 & 1) != 0) {
        operator_delete(*(void **)(pbVar8 + -8));
      }
      if (pbVar11 == pbVar5) break;
      bVar4 = pbVar5[-0x18];
      pbVar8 = pbVar5;
      pbVar5 = pbVar5 + -0x18;
    }
  }
  lVar10 = param_1[0x12];
  param_1[0x45] = pbVar11;
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)((long)param_1 + 0x84);
  if (lVar10 != 0) {
                    /* try { // try from 00f271f4 to 00f27207 has its CatchHandler @ 00f274ec */
    FUN_00f1c8c0(&local_60,"\nflush postings as segment ");
    uVar2 = (ulong)(local_60 >> 1);
    pvVar1 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      uVar2 = uStack_58;
      pvVar1 = local_50;
    }
                    /* try { // try from 00f27224 to 00f27247 has its CatchHandler @ 00f27518 */
    uVar6 = FUN_00f220ec(lVar10,pvVar1,uVar2);
    uVar2 = param_1[10];
    lVar10 = param_1[0xb];
    if ((*(byte *)(param_1 + 9) & 1) == 0) {
      lVar10 = (long)param_1 + 0x49;
      uVar2 = (ulong)(*(byte *)(param_1 + 9) >> 1);
    }
    uVar6 = FUN_00f220ec(uVar6,lVar10,uVar2);
                    /* try { // try from 00f2724c to 00f2725f has its CatchHandler @ 00f274e8 */
    FUN_00f1c8c0(local_78," numDocs=");
    uVar2 = (ulong)(local_78[0] >> 1);
    pvVar1 = (void *)((ulong)local_78 | 1);
    if ((local_78[0] & 1) != 0) {
      uVar2 = local_70;
      pvVar1 = local_68;
    }
                    /* try { // try from 00f2727c to 00f27283 has its CatchHandler @ 00f274c8 */
    uVar6 = FUN_00f220ec(uVar6,pvVar1,uVar2);
                    /* try { // try from 00f2728c to 00f27297 has its CatchHandler @ 00f274c4 */
    FUN_00f7d464(local_90,*(undefined4 *)(param_1 + 0x10));
    uVar2 = (ulong)(local_90[0] >> 1);
    pvVar1 = (void *)((ulong)local_90 | 1);
    if ((local_90[0] & 1) != 0) {
      uVar2 = local_88;
      pvVar1 = local_80;
    }
                    /* try { // try from 00f272b4 to 00f272bb has its CatchHandler @ 00f274a4 */
    uVar6 = FUN_00f220ec(uVar6,pvVar1,uVar2);
                    /* try { // try from 00f272c0 to 00f272d3 has its CatchHandler @ 00f274a0 */
    FUN_00f1c8c0(local_a8,&DAT_002ad897);
    uVar2 = (ulong)(local_a8[0] >> 1);
    pvVar1 = (void *)((ulong)local_a8 | 1);
    if ((local_a8[0] & 1) != 0) {
      uVar2 = local_a0;
      pvVar1 = local_98;
    }
                    /* try { // try from 00f272f0 to 00f272f7 has its CatchHandler @ 00f27464 */
    FUN_00f220ec(uVar6,pvVar1,uVar2);
    if ((local_a8[0] & 1) != 0) {
      operator_delete(local_98);
    }
    if ((local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if ((param_2 & 1) != 0) {
                    /* try { // try from 00f27328 to 00f2732f has its CatchHandler @ 00f27514 */
    plVar7 = (long *)FUN_00f24c74(param_1);
    lVar10 = *plVar7;
    if (lVar10 != plVar7[1]) {
      do {
        lVar13 = param_1[0x45];
        if (lVar13 == param_1[0x46]) {
                    /* try { // try from 00f27344 to 00f2734f has its CatchHandler @ 00f2753c */
          FUN_00f21dac(param_1 + 0x44,lVar10);
        }
        else {
                    /* try { // try from 00f27370 to 00f2737b has its CatchHandler @ 00f27544 */
          FUN_00f1d8cc(lVar13,lVar10);
          param_1[0x45] = lVar13 + 0x18;
        }
        lVar10 = lVar10 + 0x18;
      } while (lVar10 != plVar7[1]);
    }
                    /* try { // try from 00f27388 to 00f27393 has its CatchHandler @ 00f27514 */
    FUN_00f247b4(local_c0,param_1);
    if ((local_c0[0] & 1) != 0) {
      operator_delete(local_b0);
    }
  }
  uVar6 = param_1[4];
  uVar12 = param_1[1];
                    /* try { // try from 00f273ac to 00f273c3 has its CatchHandler @ 00f27510 */
  FUN_00f2511c(&local_60,pbVar9,&DAT_002bba30);
  pvVar1 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar1 = local_50;
  }
                    /* try { // try from 00f273d8 to 00f273e3 has its CatchHandler @ 00f274f8 */
  FUN_00f2eb00(uVar6,uVar12,pvVar1);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x10);
                    /* try { // try from 00f273f8 to 00f27403 has its CatchHandler @ 00f274f4 */
  FUN_00f27574(param_1,param_1 + 0x44);
  FUN_00f7c4a8(auStack_48);
  return uVar3;
}

