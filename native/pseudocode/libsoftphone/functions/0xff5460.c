// rea decompile_all
// name: FUN_00ff5460
// address: 0xff5460
// body: available
// range: 0xff5460-0xff5673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff5460(uint *param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  uVar5 = (ulong)*param_1;
  if ((int)*param_1 < 0) {
    uVar5 = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    param_1[0] = 0;
    param_1[1] = 0xffffffff;
  }
  *(undefined8 *)(param_1 + 2) = param_5;
  local_68 = param_3;
  uStack_60 = param_4;
  do {
    uVar6 = (ulong)(ushort)param_1[uVar5 * 8 + 4];
    if (uVar6 < 0x1ae) {
      sVar3 = *(short *)(&DAT_002ff7f8 + uVar6 * 2);
      if (sVar3 == -0x56) goto LAB_00ff5550;
      uVar10 = (ulong)param_2;
      do {
        uVar9 = (uint)uVar10;
        uVar4 = (int)sVar3 + (uVar9 & 0xff);
        if ((uVar4 < 0x5d9) && ((uint)(byte)(&DAT_00300058)[uVar4] == (uVar9 & 0xff))) {
          puVar7 = (ushort *)(&DAT_00300678 + (ulong)uVar4 * 2);
          goto LAB_00ff5554;
        }
        if ((uVar10 & 0xff) == 0) goto LAB_00ff5550;
      } while (((uVar9 & 0xff) < 0x46) &&
              (uVar11 = uVar10 & 0xff, uVar10 = (ulong)(byte)(&DAT_00300631)[uVar11],
              (&DAT_00300631)[uVar11] != 0));
      iVar8 = (int)sVar3;
      if ((iVar8 < -0x46) || ((&UNK_0030009e)[iVar8] != 'F')) goto LAB_00ff5550;
      puVar7 = (ushort *)(&DAT_00300678 + ((long)iVar8 + 0x46) * 2);
    }
    else {
LAB_00ff5550:
      puVar7 = (ushort *)(&DAT_002ffb54 + uVar6 * 2);
    }
LAB_00ff5554:
    uVar2 = *puVar7;
    if (uVar2 < 0x282) {
      uVar4 = (uint)uVar5;
      lVar1 = (long)(int)uVar4 + 1;
      *param_1 = (uint)lVar1;
      if ((int)uVar4 < 99) {
        *(ushort *)(param_1 + lVar1 * 8 + 4) = uVar2;
        *(char *)((long)param_1 + lVar1 * 0x20 + 0x12) = (char)param_2;
        *(undefined8 *)(param_1 + lVar1 * 8 + 8) = uStack_60;
        *(undefined8 *)(param_1 + lVar1 * 8 + 6) = local_68;
        *(undefined8 *)(param_1 + lVar1 * 8 + 10) = local_58;
      }
      else {
        uVar12 = *(undefined8 *)(param_1 + 2);
        *param_1 = uVar4;
        do {
          FUN_00ff752c(param_1,*(undefined1 *)((long)param_1 + uVar5 * 0x20 + 0x12),
                       param_1 + uVar5 * 8 + 6);
          uVar4 = *param_1;
          uVar9 = uVar4 - 1;
          uVar5 = (ulong)uVar9;
          *param_1 = uVar9;
        } while (0 < (int)uVar4);
        FUN_00fbc9d8(uVar12,"parser stack overflow");
        *(undefined8 *)(param_1 + 2) = uVar12;
      }
      param_1[1] = param_1[1] - 1;
      return;
    }
    if (0x3c8 < uVar2) {
      uVar12 = *(undefined8 *)(param_1 + 2);
      uStack_78 = uStack_60;
      local_80 = local_68;
      local_70 = local_58;
      FUN_00fbc9d8(uVar12,"near \"%T\": syntax error",&local_80);
      *(undefined8 *)(param_1 + 2) = uVar12;
      FUN_00ff752c(param_1,param_2,&local_68);
      return;
    }
    FUN_00ff5674(param_1,uVar2 - 0x282);
    if (param_2 == 0xfe) {
      return;
    }
    uVar5 = (ulong)*param_1;
    if ((int)*param_1 < 0) {
      return;
    }
  } while( true );
}

