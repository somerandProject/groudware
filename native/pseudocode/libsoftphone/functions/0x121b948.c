// rea decompile_all
// name: FUN_0121b948
// address: 0x121b948
// body: available
// range: 0x121b948-0x121bcdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0121b948(undefined8 *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  uVar9 = *(uint *)(param_1 + 1);
  puVar6 = (ushort *)*param_1;
  uVar3 = param_2 + uVar9 + 0xdeadbeef;
  uVar4 = uVar3;
  uVar2 = uVar3;
  if (((ulong)puVar6 & 3) == 0) {
    if ((int)uVar9 < 0xd) {
      if (uVar9 < 0xd) goto LAB_0121bb10;
      goto LAB_0121bc84;
    }
    puVar7 = puVar6;
    uVar8 = uVar9;
    do {
      puVar6 = puVar7 + 6;
      uVar2 = *(int *)(puVar7 + 4) + uVar2;
      uVar3 = (*(int *)puVar7 + uVar3) - uVar2 ^ (uVar2 >> 0x1c | uVar2 * 0x10);
      iVar10 = uVar2 + *(int *)(puVar7 + 2) + uVar4;
      uVar2 = (*(int *)(puVar7 + 2) + uVar4) - uVar3 ^ (uVar3 >> 0x1a | uVar3 << 6);
      iVar5 = uVar3 + iVar10;
      uVar4 = iVar10 - uVar2 ^ (uVar2 >> 0x18 | uVar2 << 8);
      iVar10 = uVar2 + iVar5;
      uVar3 = iVar5 - uVar4 ^ (uVar4 >> 0x10 | uVar4 << 0x10);
      iVar5 = uVar4 + iVar10;
      uVar2 = iVar10 - uVar3 ^ (uVar3 >> 0xd | uVar3 << 0x13);
      uVar3 = uVar3 + iVar5;
      uVar4 = uVar2 + uVar3;
      uVar2 = iVar5 - uVar2 ^ (uVar2 >> 0x1c | uVar2 << 4);
      uVar9 = uVar8 - 0xc;
      bVar1 = 0x18 < uVar8;
      puVar7 = puVar6;
      uVar8 = uVar9;
    } while (bVar1);
    if (0xc < uVar9) goto LAB_0121bc84;
LAB_0121bb10:
    switch((ulong)(&switchD_0121bb28::switchdataD_003217ce)[uVar9] * 4 + 0x121bb2c) {
    case 0x121bb2c:
      uVar4 = uVar4 + (uint)(byte)puVar6[3] * 0x10000;
    case 0x121bb34:
      uVar4 = uVar4 + (uint)*(byte *)((long)puVar6 + 5) * 0x100;
    case 0x121bc0c:
switchD_0121bb68_caseD_121bc0c:
      uVar4 = uVar4 + (byte)puVar6[2];
    case 0x121bc14:
switchD_0121bb68_caseD_121bc14:
      iVar5 = *(int *)puVar6;
      break;
    case 0x121bbf0:
      goto switchD_0121bba4_caseD_121bbf0;
    case 0x121bbf8:
      goto switchD_0121bba4_caseD_121bbf8;
    case 0x121bc00:
      goto switchD_0121bb68_caseD_121bc00;
    case 0x121bc1c:
switchD_0121bb68_caseD_121bc1c:
      iVar10 = *(int *)(puVar6 + 2);
      iVar5 = *(int *)puVar6;
      uVar2 = *(int *)(puVar6 + 4) + uVar2;
      goto LAB_0121bc7c;
    case 0x121bc2c:
      uVar2 = uVar2 + (uint)(byte)puVar6[5] * 0x10000;
    case 0x121bc34:
      uVar2 = uVar2 + (uint)*(byte *)((long)puVar6 + 9) * 0x100;
    case 0x121bc3c:
switchD_0121bb68_caseD_121bc3c:
      uVar2 = uVar2 + (byte)puVar6[4];
    case 0x121bc44:
switchD_0121bb68_caseD_121bc44:
      iVar5 = *(int *)puVar6;
      uVar4 = *(int *)(puVar6 + 2) + uVar4;
      break;
    case 0x121bcd8:
      goto switchD_0121bb68_caseD_121bcd8;
    }
LAB_0121bc80:
    uVar3 = iVar5 + uVar3;
  }
  else {
    if (((ulong)puVar6 & 1) != 0) {
      if ((int)uVar9 < 0xd) {
        if (uVar9 < 0xd) goto LAB_0121bb8c;
        goto LAB_0121bc84;
      }
      puVar7 = puVar6;
      uVar8 = uVar9;
      do {
        puVar6 = puVar7 + 6;
        uVar2 = *(int *)(puVar7 + 4) + uVar2;
        uVar3 = (*(int *)puVar7 + uVar3) - uVar2 ^ (uVar2 >> 0x1c | uVar2 * 0x10);
        iVar10 = uVar2 + *(int *)(puVar7 + 2) + uVar4;
        uVar2 = (*(int *)(puVar7 + 2) + uVar4) - uVar3 ^ (uVar3 >> 0x1a | uVar3 << 6);
        iVar5 = uVar3 + iVar10;
        uVar4 = iVar10 - uVar2 ^ (uVar2 >> 0x18 | uVar2 << 8);
        iVar10 = uVar2 + iVar5;
        uVar3 = iVar5 - uVar4 ^ (uVar4 >> 0x10 | uVar4 << 0x10);
        iVar5 = uVar4 + iVar10;
        uVar2 = iVar10 - uVar3 ^ (uVar3 >> 0xd | uVar3 << 0x13);
        uVar3 = uVar3 + iVar5;
        uVar4 = uVar2 + uVar3;
        uVar2 = iVar5 - uVar2 ^ (uVar2 >> 0x1c | uVar2 << 4);
        uVar9 = uVar8 - 0xc;
        bVar1 = 0x18 < uVar8;
        puVar7 = puVar6;
        uVar8 = uVar9;
      } while (bVar1);
      if (0xc < uVar9) goto LAB_0121bc84;
LAB_0121bb8c:
      switch((ulong)(&switchD_0121bba4::switchdataD_003217b4)[uVar9] * 4 + 0x121bba8) {
      case 0x121bba8:
        uVar2 = uVar2 + (uint)*(byte *)((long)puVar6 + 0xb) * 0x1000000;
      case 0x121bbb0:
        uVar2 = uVar2 + (uint)(byte)puVar6[5] * 0x10000;
      case 0x121bbb8:
        uVar2 = uVar2 + (uint)*(byte *)((long)puVar6 + 9) * 0x100;
      case 0x121bbc0:
        uVar2 = uVar2 + (byte)puVar6[4];
      case 0x121bbc8:
        uVar4 = uVar4 + (uint)*(byte *)((long)puVar6 + 7) * 0x1000000;
      case 0x121bbd0:
        uVar4 = uVar4 + (uint)(byte)puVar6[3] * 0x10000;
      case 0x121bbd8:
        uVar4 = uVar4 + (uint)*(byte *)((long)puVar6 + 5) * 0x100;
      case 0x121bbe0:
        uVar4 = uVar4 + (byte)puVar6[2];
      case 0x121bbe8:
        uVar3 = uVar3 + (uint)*(byte *)((long)puVar6 + 3) * 0x1000000;
        break;
      case 0x121bbf0:
        break;
      case 0x121bbf8:
        goto switchD_0121bba4_caseD_121bbf8;
      case 0x121bc00:
        goto switchD_0121bb68_caseD_121bc00;
      case 0x121bcd8:
        goto switchD_0121bb68_caseD_121bcd8;
      }
switchD_0121bba4_caseD_121bbf0:
      uVar3 = uVar3 + (uint)(byte)puVar6[1] * 0x10000;
      goto switchD_0121bba4_caseD_121bbf8;
    }
    if ((int)uVar9 < 0xd) {
      if (uVar9 < 0xd) goto LAB_0121bb50;
      goto LAB_0121bc84;
    }
    puVar7 = puVar6;
    uVar8 = uVar9;
    do {
      puVar6 = puVar7 + 6;
      uVar2 = *(int *)(puVar7 + 4) + uVar2;
      uVar3 = (*(int *)puVar7 + uVar3) - uVar2 ^ (uVar2 >> 0x1c | uVar2 * 0x10);
      iVar10 = uVar2 + *(int *)(puVar7 + 2) + uVar4;
      uVar2 = (*(int *)(puVar7 + 2) + uVar4) - uVar3 ^ (uVar3 >> 0x1a | uVar3 << 6);
      iVar5 = uVar3 + iVar10;
      uVar4 = iVar10 - uVar2 ^ (uVar2 >> 0x18 | uVar2 << 8);
      iVar10 = uVar2 + iVar5;
      uVar3 = iVar5 - uVar4 ^ (uVar4 >> 0x10 | uVar4 << 0x10);
      iVar5 = uVar4 + iVar10;
      uVar2 = iVar10 - uVar3 ^ (uVar3 >> 0xd | uVar3 << 0x13);
      uVar3 = uVar3 + iVar5;
      uVar4 = uVar2 + uVar3;
      uVar2 = iVar5 - uVar2 ^ (uVar2 >> 0x1c | uVar2 << 4);
      uVar9 = uVar8 - 0xc;
      bVar1 = 0x18 < uVar8;
      puVar7 = puVar6;
      uVar8 = uVar9;
    } while (bVar1);
    if (0xc < uVar9) goto LAB_0121bc84;
LAB_0121bb50:
    switch((ulong)(&switchD_0121bb68::switchdataD_003217c1)[uVar9] * 4 + 0x121bb6c) {
    case 0x121bb6c:
      uVar3 = uVar3 + (uint)(byte)puVar6[1] * 0x10000;
    case 0x121bb74:
      uVar9 = (uint)*puVar6;
LAB_0121bc04:
      uVar3 = uVar3 + uVar9;
      break;
    case 0x121bc00:
      goto switchD_0121bb68_caseD_121bc00;
    case 0x121bc0c:
      goto switchD_0121bb68_caseD_121bc0c;
    case 0x121bc14:
      goto switchD_0121bb68_caseD_121bc14;
    case 0x121bc1c:
      goto switchD_0121bb68_caseD_121bc1c;
    case 0x121bc3c:
      goto switchD_0121bb68_caseD_121bc3c;
    case 0x121bc44:
      goto switchD_0121bb68_caseD_121bc44;
    case 0x121bc50:
      uVar4 = uVar4 + (uint)(byte)puVar6[3] * 0x10000;
    case 0x121bc58:
      goto switchD_0121bb68_caseD_121bc58;
    case 0x121bc68:
      uVar2 = uVar2 + (uint)(byte)puVar6[5] * 0x10000;
    case 0x121bc70:
      goto switchD_0121bb68_caseD_121bc70;
    case 0x121bcd8:
      goto switchD_0121bb68_caseD_121bcd8;
    }
  }
LAB_0121bc84:
  uVar2 = (uVar4 ^ uVar2) - (uVar4 >> 0x12 | uVar4 << 0xe);
  uVar3 = (uVar2 ^ uVar3) - (uVar2 >> 0x15 | uVar2 * 0x800);
  uVar4 = (uVar3 ^ uVar4) - (uVar3 >> 7 | uVar3 * 0x2000000);
  uVar2 = (uVar4 ^ uVar2) - (uVar4 >> 0x10 | uVar4 * 0x10000);
  uVar3 = (uVar2 ^ uVar3) - (uVar2 >> 0x1c | uVar2 * 0x10);
  uVar3 = (uVar3 ^ uVar4) - (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar2 = (uVar3 ^ uVar2) - (uVar3 >> 8 | uVar3 * 0x1000000);
switchD_0121bb68_caseD_121bcd8:
  return uVar2;
switchD_0121bba4_caseD_121bbf8:
  uVar3 = uVar3 + (uint)*(byte *)((long)puVar6 + 1) * 0x100;
  goto switchD_0121bb68_caseD_121bc00;
switchD_0121bb68_caseD_121bc70:
  iVar5 = *(int *)puVar6;
  iVar10 = *(int *)(puVar6 + 2);
  uVar2 = uVar2 + puVar6[4];
LAB_0121bc7c:
  uVar4 = iVar10 + uVar4;
  goto LAB_0121bc80;
switchD_0121bb68_caseD_121bc58:
  iVar5 = *(int *)puVar6;
  uVar4 = uVar4 + puVar6[2];
  goto LAB_0121bc80;
switchD_0121bb68_caseD_121bc00:
  uVar9 = (uint)(byte)*puVar6;
  goto LAB_0121bc04;
}

