// rea decompile_all
// name: FUN_00be0a1c
// address: 0xbe0a1c
// body: available
// range: 0xbe0a1c-0xbe0c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00be0a1c(undefined8 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  char *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  int local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 auStack_80 [32];
  undefined4 *local_60;
  int local_58;
  undefined *local_50;
  undefined4 local_48;
  
  local_90 = DAT_014696e0;
  local_88 = DAT_014696e8;
  FUN_0121c414(&local_50,&local_90);
                    /* try { // try from 00be0a5c to 00be0a6b has its CatchHandler @ 00be0cd4 */
  FUN_00be16f8(&local_60,param_1,&local_50);
  FUN_0121c4d4(&local_50);
  if (local_58 == 0) {
    uVar2 = 1;
    goto LAB_00be0c74;
  }
                    /* try { // try from 00be0a7c to 00be0a83 has its CatchHandler @ 00be0cc8 */
  FUN_0122c3b8(&local_90);
  local_a0 = &DAT_002bc31a;
  if (local_60 != (undefined4 *)0x0) {
    local_a0 = local_60;
  }
  local_98 = local_58;
                    /* try { // try from 00be0aa4 to 00be0ab3 has its CatchHandler @ 00be0cb4 */
  uVar2 = FUN_01229028(&local_90,&local_a0,0);
  if ((uVar2 & 1) != 0) {
    local_a8 = 5;
    local_b0 = "proxy";
                    /* try { // try from 00be0ad8 to 00be0ae3 has its CatchHandler @ 00be0ca8 */
    lVar5 = FUN_0081a9b4(auStack_80,&local_b0);
    local_50 = &DAT_00290322;
    local_48 = 2;
                    /* try { // try from 00be0afc to 00be0b0b has its CatchHandler @ 00be0ca4 */
    uVar3 = FUN_0122bc3c((long *)(lVar5 + 0x10),&local_50,0xffffffff);
    if (((int)uVar3 < 0) ||
       (lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (ulong)uVar3 * 8), lVar5 == 0)) {
LAB_00be0b4c:
      iVar4 = FUN_009d7a8c(*(undefined8 *)(DAT_014693a0 + 0x828));
      if (0 < iVar4) {
        local_d0 = "proxy";
        local_c8 = 5;
                    /* try { // try from 00be0b6c to 00be0b77 has its CatchHandler @ 00be0c9c */
        lVar5 = FUN_0081a9b4(auStack_80,&local_d0);
        local_e0 = &DAT_00290322;
        local_d8 = 2;
                    /* try { // try from 00be0b88 to 00be0b8f has its CatchHandler @ 00be0c98 */
        lVar5 = FUN_0081a9b4(lVar5 + 0x10,&local_e0);
        local_f0 = "items";
        local_e8 = 5;
                    /* try { // try from 00be0ba8 to 00be0bbf has its CatchHandler @ 00be0ca0 */
        puVar6 = (undefined8 *)FUN_0081a9b4(lVar5 + 0x10,&local_f0);
        puVar7 = (undefined8 *)FUN_009d77dc(*(undefined8 *)(DAT_014693a0 + 0x828));
        uVar8 = *puVar6;
        *puVar6 = *puVar7;
        *puVar7 = uVar8;
        uVar8 = puVar6[1];
        puVar6[1] = puVar7[1];
        puVar7[1] = uVar8;
        uVar8 = puVar6[2];
        puVar6[2] = puVar7[2];
        puVar7[2] = uVar8;
        uVar1 = *(undefined4 *)(puVar6 + 3);
        *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(puVar7 + 3);
        *(undefined4 *)(puVar7 + 3) = uVar1;
        uVar1 = *(undefined4 *)((long)puVar6 + 0x1c);
        *(undefined4 *)((long)puVar6 + 0x1c) = *(undefined4 *)((long)puVar7 + 0x1c);
        *(undefined4 *)((long)puVar7 + 0x1c) = uVar1;
        uVar8 = puVar6[4];
        puVar6[4] = puVar7[4];
        puVar7[4] = uVar8;
        uVar1 = *(undefined4 *)(puVar6 + 5);
        *(undefined4 *)(puVar6 + 5) = *(undefined4 *)(puVar7 + 5);
        *(undefined4 *)(puVar7 + 5) = uVar1;
        uVar1 = *(undefined4 *)((long)puVar6 + 0x2c);
        *(undefined4 *)((long)puVar6 + 0x2c) = *(undefined4 *)((long)puVar7 + 0x2c);
        *(undefined4 *)((long)puVar7 + 0x2c) = uVar1;
      }
    }
    else {
      local_c0 = "items";
      local_b8 = 5;
                    /* try { // try from 00be0b3c to 00be0b57 has its CatchHandler @ 00be0cac */
      lVar5 = FUN_0081a9b4(lVar5 + 0x10,&local_c0);
      if (*(int *)(lVar5 + 0x18) == 0) goto LAB_00be0b4c;
    }
                    /* try { // try from 00be0c48 to 00be0c63 has its CatchHandler @ 00be0cb0 */
    FUN_009cfe08(*(undefined8 *)(DAT_014693a0 + 0x128),&local_90);
    (**(code **)(**(long **)(DAT_014693a0 + 0x128) + 0x20))();
  }
  FUN_0122c6f4(&local_90);
LAB_00be0c74:
  FUN_0121c4d4(&local_60);
  return uVar2 & 1;
}

