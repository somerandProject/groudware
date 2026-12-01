// rea decompile_all
// name: FUN_01153f00
// address: 0x1153f00
// body: available
// range: 0x1153f00-0x11541bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01153f00(undefined8 *param_1,long param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  long *plVar6;
  undefined1 auStack_130 [48];
  undefined *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  undefined1 auStack_d0 [16];
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  long local_a0;
  undefined6 uStack_98;
  undefined2 uStack_92;
  undefined6 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 *local_78;
  undefined4 local_70;
  
  plVar1 = operator_new(0x48);
  *plVar1 = (long)plVar1 + 0xc;
  plVar1[1] = 0;
  *(undefined4 *)(plVar1 + 2) = 0;
  *(undefined2 *)((long)plVar1 + 0x24) = 0;
  plVar1[7] = (long)plVar1 + 0x44;
  plVar1[6] = 0;
  *(undefined8 *)((long)plVar1 + 0x1c) = 0;
  *(undefined8 *)((long)plVar1 + 0x14) = 0;
  plVar6 = plVar1 + 5;
  *plVar6 = (long)plVar1 + 0x34;
  plVar1[8] = 0;
  local_e0 = &DAT_0029e439;
  *param_1 = plVar1;
  local_d8 = 4;
                    /* try { // try from 01153f94 to 01153fcb has its CatchHandler @ 011541dc */
  lVar2 = FUN_008f6710(param_3 + 0x20,&local_e0);
  puVar5 = *(undefined4 **)(lVar2 + 8);
  local_78 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_78 = puVar5;
  }
  local_70 = puVar5[-1];
  FUN_0121c414(auStack_d0,&local_78);
                    /* try { // try from 01153fcc to 01153fdb has its CatchHandler @ 011541d8 */
  uVar3 = FUN_0121d138(auStack_d0,0x3a,1);
  local_100 = &DAT_00277c5c;
  local_f8 = 4;
                    /* try { // try from 01153ff4 to 0115404f has its CatchHandler @ 011541e4 */
  lVar2 = FUN_008f6710(param_3 + 0x20,&local_100);
  puVar5 = *(undefined4 **)(lVar2 + 8);
  local_f0 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_f0 = puVar5;
  }
  local_e8 = puVar5[-1];
  puVar4 = (undefined8 *)FUN_0121d03c(uVar3,&local_f0);
  local_b8 = *(undefined4 *)(puVar4 + 1);
  local_c0 = &DAT_002bc31a;
  if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
    local_c0 = (undefined4 *)*puVar4;
  }
  FUN_010a4c58(auStack_b0,&local_c0,0x13c4);
  FUN_0121cd54(plVar1,auStack_b0,0,0x7fffffff);
  plVar1[3] = CONCAT26(uStack_92,uStack_98);
  plVar1[2] = local_a0;
  *(ulong *)((long)plVar1 + 0x1e) = CONCAT62(uStack_90,uStack_92);
  FUN_0121cd54(plVar6,auStack_88,0,0x7fffffff);
  FUN_0121c4d4(auStack_88);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_d0);
  if (((((((int)plVar1[2] == 0) && (*(short *)((long)plVar1 + 0x14) == 0)) &&
        (*(short *)((long)plVar1 + 0x16) == 0)) &&
       (((short)plVar1[3] == 0 && (*(short *)((long)plVar1 + 0x1a) == 0)))) &&
      ((*(short *)((long)plVar1 + 0x1c) == 0 &&
       ((*(short *)((long)plVar1 + 0x1e) == 0 && ((short)plVar1[4] == 0)))))) &&
     (*(short *)((long)plVar1 + 0x22) == 0)) {
                    /* try { // try from 01154130 to 01154183 has its CatchHandler @ 011541d0 */
    FUN_0121cbc8(plVar1,param_2 + 0x110,0,0x7fffffff);
    lVar2 = *(long *)(param_2 + 0x120);
    uVar3 = *(undefined8 *)(param_2 + 0x12e);
    plVar1[3] = *(long *)(param_2 + 0x128);
    plVar1[2] = lVar2;
    *(undefined8 *)((long)plVar1 + 0x1e) = uVar3;
    FUN_0121cbc8(plVar6,param_2 + 0x138,0,0x7fffffff);
  }
  *(undefined4 *)(plVar1 + 8) = 0;
  *(undefined1 *)plVar1[7] = 0;
  FUN_0122c3d4(auStack_130,param_3);
                    /* try { // try from 01154188 to 01154197 has its CatchHandler @ 011541c0 */
  FUN_0114d600(param_2,plVar1 + 7,auStack_130,param_2 + 0xa0);
  FUN_0122c6f4(auStack_130);
  return;
}

