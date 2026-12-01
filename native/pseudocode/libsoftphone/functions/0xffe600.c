// rea decompile_all
// name: FUN_00ffe600
// address: 0xffe600
// body: available
// range: 0xffe600-0xffe797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ffe600(undefined8 param_1,undefined8 *param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  uint uVar2;
  char cVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  char cVar11;
  undefined8 *local_38 [2];
  long local_28;
  
  uVar7 = 0;
  local_38[1] = (undefined8 *)param_3;
  local_28 = param_4;
  if (param_2 == (undefined8 *)0x0) {
LAB_00ffe734:
    local_38[0] = param_2;
    if ((((uVar7 ^ 0xffffffff) & 0x21) == 0) || ((uVar7 >> 6 & 1) != 0)) {
      puVar1 = &DAT_0027a833;
      if (param_4 == 0) {
        puVar1 = &DAT_0027a834;
      }
      FUN_00fbc9d8(param_1,"unknown or unsupported join type: %T %T%s%T",param_2,param_3,puVar1);
    }
    else {
      if ((uVar7 >> 5 & 1) == 0) {
        return uVar7;
      }
      if ((uVar7 & 0x18) == 8) {
        return uVar7;
      }
      FUN_00fbc9d8(param_1,"RIGHT and FULL OUTER JOINs are not currently supported");
    }
    return 1;
  }
  lVar8 = 0;
  puVar10 = param_2;
LAB_00ffe650:
  uVar2 = *(uint *)(puVar10 + 1);
  uVar9 = 0;
  do {
    if ((uVar2 == (byte)(&DAT_00301511)[uVar9 * 3]) &&
       (pbVar4 = (byte *)*puVar10, pbVar4 != (byte *)0x0)) {
      if ((int)uVar2 < 1) {
        uVar7 = uVar7 | (byte)(&DAT_00301512)[(uVar9 & 0xffffffff) + (uVar9 & 0xffffffff) * 2];
        goto LAB_00ffe700;
      }
      pbVar5 = (byte *)("naturaleftouterightfullinnercross" + (byte)(&DAT_00301510)[uVar9 * 3]);
      uVar6 = uVar2 + 1;
      while ((ulong)*pbVar4 != 0) {
        cVar11 = (&DAT_002fed8a)[*pbVar4];
        cVar3 = (&DAT_002fed8a)[*pbVar5];
        if (cVar11 != cVar3) goto LAB_00ffe66c;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
        uVar6 = uVar6 - 1;
        if (uVar6 < 2) goto LAB_00ffe6e4;
      }
      cVar11 = '\0';
      cVar3 = (&DAT_002fed8a)[*pbVar5];
LAB_00ffe66c:
      if (cVar11 == cVar3) break;
    }
    uVar9 = uVar9 + 1;
    if (uVar9 == 7) goto LAB_00ffe730;
  } while( true );
LAB_00ffe6e4:
  uVar7 = uVar7 | (byte)(&DAT_00301512)[(uVar9 & 0xffffffff) + (uVar9 & 0xffffffff) * 2];
  if (6 < (uint)uVar9) {
LAB_00ffe730:
    uVar7 = uVar7 | 0x40;
    goto LAB_00ffe734;
  }
LAB_00ffe700:
  lVar8 = lVar8 + 1;
  if ((lVar8 == 3) || (puVar10 = local_38[lVar8], puVar10 == (undefined8 *)0x0)) goto LAB_00ffe734;
  goto LAB_00ffe650;
}

