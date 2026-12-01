// rea decompile_all
// name: FUN_0110cc84
// address: 0x110cc84
// body: available
// range: 0x110cc84-0x110cef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0110cc84(long param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  void *pvVar10;
  char *local_a0;
  undefined4 local_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  byte *local_60;
  uint local_58;
  
  uVar4 = FUN_0121de88(param_2,0x20,0);
  if (uVar4 == 0x7fffffff) {
    return 0;
  }
  iVar5 = FUN_0121de88(param_2,0x20,uVar4 + 1);
  if (iVar5 != 0x7fffffff) {
    pbVar2 = (byte *)&DAT_002bc31a;
    if ((byte *)*param_2 != (byte *)0x0) {
      pbVar2 = (byte *)*param_2;
    }
    if (3 < (int)uVar4) {
      if (iVar5 + ~uVar4 != 3) {
        return 0;
      }
      if (*(int *)pbVar2 != 0x2f504953) {
        return 0;
      }
      pbVar1 = pbVar2 + (int)(uVar4 + 1);
      if (((pbVar1[2] - 0x30 < 10) && (pbVar1[1] - 0x30 < 10)) && (*pbVar1 - 0x30 < 10)) {
        param_1 = param_1 + 0x20;
        iVar3 = *(int *)(param_2 + 1);
        local_68 = 7;
        local_70 = "version";
        lVar7 = FUN_008ad5b4(param_1,&local_70);
        local_60 = pbVar2;
        local_58 = uVar4;
        uVar8 = FUN_0121b4a8(&local_60);
        lVar9 = *(long *)(lVar7 + 8);
        *(undefined8 *)(lVar7 + 8) = uVar8;
        if (*(int *)(lVar9 + -4) != 0) {
          pvVar10 = (void *)(lVar9 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar10);
          if (iVar6 == 1) {
            operator_delete__(pvVar10);
          }
        }
        local_78 = 4;
        local_80 = &DAT_002984e6;
        lVar7 = FUN_008ad5b4(param_1,&local_80);
        local_58 = 3;
        local_60 = pbVar1;
        uVar8 = FUN_0121b4a8(&local_60);
        lVar9 = *(long *)(lVar7 + 8);
        *(undefined8 *)(lVar7 + 8) = uVar8;
        if (*(int *)(lVar9 + -4) != 0) {
          pvVar10 = (void *)(lVar9 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar10);
          if (iVar6 == 1) {
            operator_delete__(pvVar10);
          }
        }
        local_90 = (undefined1 *)((long)&uStack_88 + 4);
        uStack_88 = 0;
                    /* try { // try from 0110ce7c to 0110ce87 has its CatchHandler @ 0110cef4 */
        local_60 = pbVar2 + (iVar5 + 1);
        local_58 = iVar3 - (iVar5 + 1);
        FUN_011096e4(&local_90,&local_60);
        local_98 = 6;
        local_a0 = "phrase";
                    /* try { // try from 0110ce9c to 0110ceb3 has its CatchHandler @ 0110cef8 */
        lVar7 = FUN_008ad5b4(param_1,&local_a0);
        uVar8 = FUN_0121b69c(&local_90);
        lVar9 = *(long *)(lVar7 + 8);
        *(undefined8 *)(lVar7 + 8) = uVar8;
        if (*(int *)(lVar9 + -4) != 0) {
          pvVar10 = (void *)(lVar9 + -8);
          iVar5 = FUN_013a0a00(0xffffffff,pvVar10);
          if (iVar5 == 1) {
            operator_delete__(pvVar10);
          }
        }
        FUN_0121c4d4(&local_90);
        return 1;
      }
    }
  }
  return 0;
}

