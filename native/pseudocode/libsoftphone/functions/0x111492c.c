// rea decompile_all
// name: FUN_0111492c
// address: 0x111492c
// body: available
// range: 0x111492c-0x1114b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0111492c(undefined4 *param_1,undefined8 param_2,long *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  byte *pbVar9;
  long lVar10;
  undefined4 *puVar11;
  ulong uVar12;
  long *plVar13;
  undefined1 *local_50;
  undefined8 uStack_48;
  byte *local_40;
  uint local_38;
  
  plVar13 = *(long **)(param_1 + 2);
  FUN_0121d138(*plVar13 + (long)(int)plVar13[1] * 0x10 + -0x10,*(undefined1 *)*param_3,1);
  *(int *)(param_3 + 1) = (int)param_3[1] + -1;
  *param_3 = *param_3 + 1;
  lVar10 = *plVar13 + (long)(int)plVar13[1] * 0x10;
  puVar7 = (undefined8 *)(lVar10 + -0x10);
  puVar11 = (undefined4 *)*puVar7;
  iVar4 = *(int *)(lVar10 + -8);
  if (iVar4 != 0) {
    puVar1 = &DAT_002bc31a;
    if (puVar11 != (undefined4 *)0x0) {
      puVar1 = puVar11;
    }
    if (*(char *)((long)puVar1 + (long)iVar4 + -1) == '\"') {
      *param_1 = 1;
    }
    else if (1 < iVar4) {
      if (*(short *)((long)puVar1 + (ulong)(iVar4 - 2)) == 0xa0d) {
        FUN_0121cf68(puVar7,(ulong)(iVar4 - 2),0);
        iVar4 = (int)plVar13[1];
        puVar7 = (undefined8 *)(*plVar13 + (long)(iVar4 + -1) * 0x10);
        uVar2 = *(uint *)(puVar7 + 1);
        uVar8 = (ulong)uVar2;
        if (uVar2 != 0) {
          pbVar9 = (byte *)*puVar7;
          bVar3 = *pbVar9;
          uVar5 = bVar3 - 9;
          if ((bVar3 == 0x20) || (uVar5 < 5)) {
            if (iVar4 < 2) {
              if ((bVar3 == 0x20) || (uVar5 < 5)) {
                uVar6 = 1;
                do {
                  uVar12 = uVar6;
                  if (uVar8 == uVar12) goto LAB_01114aa0;
                  uVar6 = uVar12 + 1;
                } while ((pbVar9[uVar12] == 0x20) || (pbVar9[uVar12] - 9 < 5));
                uVar8 = uVar12 & 0xffffffff;
              }
              else {
                uVar8 = 0;
              }
LAB_01114aa0:
              FUN_0121d9a4(puVar7,0,uVar8);
            }
            else {
              local_40 = pbVar9;
              local_38 = uVar2;
              FUN_0121d03c(*plVar13 + (ulong)(iVar4 - 2) * 0x10,&local_40);
              lVar10 = (long)(int)plVar13[1] + -1;
              *(int *)(plVar13 + 1) = (int)lVar10;
              FUN_0121c4d4(*plVar13 + lVar10 * 0x10);
            }
          }
        }
        if (*(int *)(*plVar13 + (long)((int)plVar13[1] + -1) * 0x10 + 8) == 0) {
          if (1 < (int)plVar13[1]) {
            FUN_01114ff0(param_1,param_2,param_3);
          }
        }
        else {
          local_50 = (undefined1 *)((long)&uStack_48 + 4);
          uStack_48 = 0;
          iVar4 = (int)plVar13[1];
          if (iVar4 == *(int *)((long)plVar13 + 0xc)) {
                    /* try { // try from 01114ae0 to 01114aef has its CatchHandler @ 01114b58 */
            FUN_006a80f4(plVar13,(long)iVar4,0,&local_50);
          }
          else {
            puVar7 = (undefined8 *)(*plVar13 + (long)iVar4 * 0x10);
            *(undefined4 *)(puVar7 + 1) = 0;
            *(undefined1 *)((long)puVar7 + 0xc) = 0;
            *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
            FUN_0121c688(puVar7,&local_50);
            *(int *)(plVar13 + 1) = (int)plVar13[1] + 1;
          }
          FUN_0121c4d4(&local_50);
        }
      }
    }
  }
  return;
}

