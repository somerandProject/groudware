// rea decompile_all
// name: FUN_00cda6e0
// address: 0xcda6e0
// body: available
// range: 0xcda6e0-0xcda8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cda6e0(undefined8 param_1,undefined8 param_2,long param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
  ulong uVar16;
  undefined1 auStack_c0 [16];
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined4 local_68;
  
  if (*(int *)(param_3 + 0x18) != 0) {
    uVar16 = 0;
    do {
      plVar15 = *(long **)(*(long *)(param_3 + 0x10) + uVar16 * 8);
      uVar3 = *(uint *)(plVar15 + 1);
      if (uVar3 == 0) {
        uVar9 = 0;
LAB_00cda840:
        if ((uint)uVar9 == uVar3) goto LAB_00cda848;
        lVar7 = *(long *)(*plVar15 + (long)(int)(uint)uVar9 * 8);
      }
      else {
        uVar9 = 0;
        do {
          pbVar10 = (byte *)**(undefined8 **)(*plVar15 + uVar9 * 8);
          uVar4 = *(uint *)(pbVar10 + -4);
          pbVar11 = (byte *)&DAT_002bc31a;
          if (pbVar10 != (byte *)0x0) {
            pbVar11 = pbVar10;
          }
          uVar13 = uVar4;
          if (0xb < (int)uVar4) {
            uVar13 = 0xc;
          }
          uVar12 = (ulong)uVar13;
          if (uVar13 == 0) {
LAB_00cda7a4:
            pcVar1 = &DAT_002cdcd4;
            if (0xb < (int)uVar4) {
              pcVar1 = "\x01";
            }
            pcVar2 = "";
            if (uVar4 != 0xc) {
              pcVar2 = pcVar1;
            }
            if (*pcVar2 == '\0') goto LAB_00cda840;
          }
          else {
            pbVar10 = (byte *)"Content-Type";
            do {
              uVar12 = uVar12 - 1;
              bVar5 = *pbVar11;
              bVar6 = *pbVar10;
              uVar13 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar13 = (uint)bVar5;
              }
              uVar14 = bVar6 | 0x20;
              if (0x19 < bVar6 - 0x41) {
                uVar14 = (uint)bVar6;
              }
              pcVar1 = &DAT_002cdcd4;
              if (uVar14 <= uVar13) {
                pcVar1 = "\x01";
              }
              pcVar2 = "";
              if (uVar13 != uVar14) {
                pcVar2 = pcVar1;
              }
            } while ((*pcVar2 == '\0') &&
                    (pbVar11 = pbVar11 + 1, pbVar10 = pbVar10 + 1, uVar12 != 0));
            if (*pcVar2 == '\0') goto LAB_00cda7a4;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 != uVar3);
LAB_00cda848:
        lVar7 = 0;
      }
      local_80 = 0;
      uStack_78 = 0;
      uStack_98 = 0;
      uStack_88 = 0;
      local_a0 = (undefined1 *)((long)&uStack_98 + 4);
      local_90 = (undefined1 *)((long)&uStack_88 + 4);
      if (lVar7 != 0) {
        puVar8 = *(undefined4 **)(lVar7 + 8);
        local_b0 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_b0 = puVar8;
        }
        local_a8 = puVar8[-1];
                    /* try { // try from 00cda884 to 00cda88f has its CatchHandler @ 00cda900 */
        uVar9 = FUN_0109fa80(&local_a0,&local_b0);
        if ((uVar9 & 1) != 0) {
          local_70 = plVar15[2];
          local_68 = (undefined4)plVar15[3];
                    /* try { // try from 00cda8a4 to 00cda8af has its CatchHandler @ 00cda8fc */
          FUN_0121c414(auStack_c0,&local_70);
                    /* try { // try from 00cda8b0 to 00cda8bf has its CatchHandler @ 00cda8ec */
          FUN_00cd9ccc(param_1,param_2,&local_a0,auStack_c0);
          FUN_0121c4d4(auStack_c0);
        }
      }
      FUN_006a769c(&local_80);
      FUN_0121c4d4(&local_90);
      FUN_0121c4d4(&local_a0);
      uVar16 = uVar16 + 1;
    } while (uVar16 != *(uint *)(param_3 + 0x18));
  }
  return;
}

