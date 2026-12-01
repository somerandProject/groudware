// rea decompile_all
// name: FUN_01132678
// address: 0x1132678
// body: available
// range: 0x1132678-0x1132a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01132678(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  undefined *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  char *local_50;
  undefined4 local_48;
  
  if (4 < *(int *)(param_2 + 1)) {
    pbVar6 = (byte *)*param_2;
    bVar4 = pbVar6[4];
    uVar5 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar5 = (uint)bVar4;
    }
    if (uVar5 == 0x3a) {
      bVar4 = pbVar6[3];
      uVar5 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar5 = (uint)bVar4;
      }
      if (uVar5 == 0x73) {
        bVar4 = pbVar6[2];
        uVar5 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar5 = (uint)bVar4;
        }
        if (uVar5 == 0x70) {
          bVar4 = pbVar6[1];
          uVar5 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar5 = (uint)bVar4;
          }
          if (uVar5 == 0x69) {
            bVar4 = *pbVar6;
            uVar5 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar5 = (uint)bVar4;
            }
            if (uVar5 == 0x73) {
              local_88 = 3;
              local_90 = &DAT_002c3471;
              FUN_0121c414(auStack_70,&local_90);
              local_90 = (undefined1 *)0x0;
              local_88 = 0;
                    /* try { // try from 01132760 to 0113276b has its CatchHandler @ 01132a38 */
              FUN_0121c414(auStack_60,&local_90);
              iVar3 = *(int *)(param_1 + 0x18);
              if (iVar3 == *(int *)(param_1 + 0x1c)) {
                    /* try { // try from 01132780 to 0113278b has its CatchHandler @ 01132a30 */
                FUN_0113abdc(param_1 + 0x10,(long)iVar3,0,auStack_70);
              }
              else {
                puVar2 = (undefined8 *)(*(long *)(param_1 + 0x10) + (long)iVar3 * 0x20);
                *(undefined4 *)(puVar2 + 1) = 0;
                *(undefined1 *)((long)puVar2 + 0xc) = 0;
                *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
                FUN_0121c688(puVar2,auStack_70);
                *(undefined1 *)((long)puVar2 + 0x1c) = 0;
                puVar2[2] = (undefined1 *)((long)puVar2 + 0x1c);
                *(undefined4 *)(puVar2 + 3) = 0;
                FUN_0121c688(puVar2 + 2,auStack_60);
                *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
              }
              goto LAB_011329b8;
            }
          }
        }
      }
    }
  }
  local_88 = 3;
  local_90 = &DAT_002a81b2;
  FUN_0121c414(auStack_70,&local_90);
  local_90 = (undefined1 *)0x0;
  local_88 = 0;
                    /* try { // try from 011327c0 to 011327cb has its CatchHandler @ 01132aa4 */
  FUN_0121c414(auStack_60,&local_90);
  iVar3 = *(int *)(param_1 + 0x18);
  lVar1 = param_1 + 0x10;
  if (iVar3 == *(int *)(param_1 + 0x1c)) {
                    /* try { // try from 011327e0 to 011327ef has its CatchHandler @ 01132a50 */
    FUN_0113abdc(lVar1,(long)iVar3,0,auStack_70);
  }
  else {
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0x10) + (long)iVar3 * 0x20);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,auStack_70);
    *(undefined1 *)((long)puVar2 + 0x1c) = 0;
    puVar2[2] = (undefined1 *)((long)puVar2 + 0x1c);
    *(undefined4 *)(puVar2 + 3) = 0;
    FUN_0121c688(puVar2 + 2,auStack_60);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  local_a8 = 3;
  local_b0 = &DAT_0028b241;
                    /* try { // try from 01132854 to 01132863 has its CatchHandler @ 01132a9c */
  FUN_0121c414(&local_90,&local_b0);
  local_b0 = (undefined *)0x0;
  local_a8 = 0;
                    /* try { // try from 01132870 to 0113287b has its CatchHandler @ 01132a78 */
  FUN_0121c414(auStack_80,&local_b0);
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 == *(int *)(param_1 + 0x1c)) {
                    /* try { // try from 0113288c to 0113289b has its CatchHandler @ 01132a4c */
    FUN_0113abdc(lVar1,(long)iVar3,0,&local_90);
  }
  else {
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0x10) + (long)iVar3 * 0x20);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_90);
    *(undefined1 *)((long)puVar2 + 0x1c) = 0;
    puVar2[2] = (undefined1 *)((long)puVar2 + 0x1c);
    *(undefined4 *)(puVar2 + 3) = 0;
    FUN_0121c688(puVar2 + 2,auStack_80);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  local_48 = 8;
  local_50 = "tls+sip:";
                    /* try { // try from 01132900 to 0113290f has its CatchHandler @ 01132a68 */
  FUN_0121c414(&local_b0,&local_50);
  local_50 = (char *)0x0;
  local_48 = 0;
                    /* try { // try from 0113291c to 01132927 has its CatchHandler @ 01132a58 */
  FUN_0121c414(auStack_a0,&local_50);
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 == *(int *)(param_1 + 0x1c)) {
                    /* try { // try from 01132938 to 01132947 has its CatchHandler @ 01132a3c */
    FUN_0113abdc(lVar1,(long)iVar3,0,&local_b0);
  }
  else {
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0x10) + (long)iVar3 * 0x20);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,&local_b0);
    *(undefined1 *)((long)puVar2 + 0x1c) = 0;
    puVar2[2] = (undefined1 *)((long)puVar2 + 0x1c);
    *(undefined4 *)(puVar2 + 3) = 0;
    FUN_0121c688(puVar2 + 2,auStack_a0);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(&local_90);
LAB_011329b8:
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(auStack_70);
  return;
}

