// rea decompile_all
// name: FUN_00f2e2ec
// address: 0xf2e2ec
// body: available
// range: 0xf2e2ec-0xf2e4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f2e2ec(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *local_90;
  undefined *local_88;
  undefined8 local_80;
  undefined **local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  
  puVar11 = operator_new(0x68);
  *puVar11 = &PTR_FUN_013eb408;
                    /* try { // try from 00f2e328 to 00f2e32f has its CatchHandler @ 00f2e4e4 */
  FUN_00f7876c(&local_88);
  puVar11[3] = 0;
  puVar11[4] = 0;
  puVar11[5] = &PTR_FUN_013ef5a0;
  puVar11[6] = local_80;
  puVar11[2] = puVar11 + 3;
  local_78 = &PTR_FUN_013ef5a0;
  uStack_70 = local_80;
  FUN_00f787f0(&local_78);
  FUN_00f787f0(&local_88);
  puVar11[1] = &PTR_FUN_013eb468;
  *(undefined2 *)(puVar11 + 7) = 0;
  puVar11[10] = 0;
  puVar11[0xb] = 0;
  puVar11[9] = 0;
  *(undefined1 *)(puVar11 + 0xc) = 1;
  puVar11[8] = &PTR_FUN_013eb490;
  lVar14 = *(long *)(param_1 + 0x48);
  lVar10 = *(long *)(param_1 + 0x50) - lVar14;
  if (lVar10 != 0) {
    uVar15 = 0;
    while( true ) {
      lVar14 = *(long *)(lVar14 + uVar15 * 8);
      puVar12 = operator_new(0x20);
      uVar13 = *(undefined8 *)(lVar14 + 8);
      uVar4 = *(undefined1 *)(lVar14 + 0x10);
      uVar3 = *(undefined4 *)(lVar14 + 0x14);
      uVar5 = *(undefined1 *)(lVar14 + 0x18);
      uVar6 = *(undefined1 *)(lVar14 + 0x1a);
      uVar7 = *(undefined1 *)(lVar14 + 0x19);
      uVar8 = *(undefined1 *)(lVar14 + 0x1b);
      uVar9 = *(undefined1 *)(lVar14 + 0x1c);
      *puVar12 = &PTR_FUN_013eb3e8;
                    /* try { // try from 00f2e400 to 00f2e407 has its CatchHandler @ 00f2e4f0 */
      uVar13 = FUN_00f797f4(uVar13);
      puVar1 = (undefined8 *)puVar11[10];
      puVar2 = (undefined8 *)puVar11[0xb];
      puVar12[1] = uVar13;
      *(undefined1 *)(puVar12 + 2) = uVar4;
      *(undefined4 *)((long)puVar12 + 0x14) = uVar3;
      *(undefined1 *)(puVar12 + 3) = uVar5;
      *(undefined1 *)((long)puVar12 + 0x19) = uVar6;
      *(undefined1 *)((long)puVar12 + 0x1a) = uVar7;
      *(undefined1 *)((long)puVar12 + 0x1b) = uVar8;
      *(undefined1 *)((long)puVar12 + 0x1c) = uVar9;
      local_90 = puVar12;
      if (puVar1 == puVar2) {
        FUN_00f2eebc(puVar11 + 9,&local_90);
      }
      else {
        *puVar1 = puVar12;
        puVar11[10] = puVar1 + 1;
      }
      puVar1 = local_90;
      local_88 = (undefined *)local_90[1];
      if ((*(char *)(puVar11 + 7) != '\0') || (*(char *)((long)puVar11 + 0x39) != '\0')) {
        FUN_00f2efb4(puVar11 + 1,local_88,0,0);
      }
      local_78 = &local_88;
      lVar14 = FUN_00f2f0c8(puVar11 + 2,&local_88,&DAT_002e32c5,&local_78,auStack_68);
      uVar15 = uVar15 + 1;
      *(undefined8 **)(lVar14 + 0x28) = puVar1;
      if ((ulong)(lVar10 >> 3) <= uVar15) break;
      lVar14 = *(long *)(param_1 + 0x48);
    }
  }
  return puVar11;
}

