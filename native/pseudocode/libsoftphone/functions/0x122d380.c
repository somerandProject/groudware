// rea decompile_all
// name: FUN_0122d380
// address: 0x122d380
// body: available
// range: 0x122d380-0x122d6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0122d380(long *param_1,undefined8 *param_2,long *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  bool bVar4;
  undefined8 uVar5;
  uint uVar6;
  char **ppcVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  byte *pbVar12;
  undefined *local_118;
  undefined4 local_110;
  int local_108 [8];
  undefined8 *local_e8;
  int local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  long local_78;
  uint local_70;
  
  uVar6 = *(uint *)(param_3 + 1);
  if (uVar6 != 0) {
    uVar10 = 0;
    do {
      bVar3 = *(byte *)(*param_3 + uVar10);
      uVar9 = (uint)bVar3;
      if (((((bVar3 < 0x20) || (bVar3 == 0x7f)) && (uVar9 != 0x20)) && (uVar9 - 0xe < 0xfffffffb))
         || ((uVar9 < 0x3f && ((1L << ((ulong)bVar3 & 0x3f) & 0x500000c400000000U) != 0)))) {
        uVar9 = (uint)uVar10;
        if (uVar9 != uVar6) {
          *(undefined4 *)(param_2 + 1) = 0;
          *(undefined1 *)*param_2 = 0;
          FUN_0121cf3c(param_2,(int)param_3[1] + 10);
          local_78 = *param_3;
          local_70 = uVar9;
          FUN_0121cc9c(param_2,&local_78);
          if (*(uint *)(param_3 + 1) == uVar9) goto LAB_0122d680;
          iVar11 = uVar9 - *(uint *)(param_3 + 1);
          pbVar12 = (byte *)(*param_3 + (long)(int)uVar9);
          puVar8 = (undefined8 *)((ulong)local_108 | 4);
          goto LAB_0122d4d8;
        }
        break;
      }
      uVar10 = uVar10 + 1;
    } while (uVar6 != uVar10);
  }
  *param_1 = *param_3;
  *(uint *)(param_1 + 1) = uVar6;
  *param_3 = 0;
  *(undefined4 *)(param_3 + 1) = 0;
  return;
LAB_0122d4d8:
  bVar3 = *pbVar12;
  if ((bVar3 < 0x20) || (bVar3 == 0x7f)) {
    uVar6 = (uint)bVar3;
    if ((bVar3 == 0x20) || (0xfffffffa < uVar6 - 0xe)) {
      switch(uVar6) {
      case 0x22:
        goto switchD_0122d50c_caseD_22;
      default:
        goto switchD_0122d50c_caseD_23;
      case 0x26:
        goto switchD_0122d50c_caseD_26;
      case 0x27:
        goto switchD_0122d50c_caseD_27;
      case 0x3c:
        goto switchD_0122d50c_caseD_3c;
      case 0x3e:
        goto switchD_0122d50c_caseD_3e;
      }
    }
    switch(uVar6) {
    case 0x22:
switchD_0122d50c_caseD_22:
      ppcVar7 = &local_a8;
      local_a8 = "&quot;";
      local_a0 = 6;
      break;
    default:
      local_d8 = &DAT_002af934;
      local_d0 = 2;
      uVar5 = FUN_0121d03c(param_2,&local_d8);
      bVar3 = *pbVar12;
      *puVar8 = 0;
      puVar8[1] = 0;
      *(undefined8 *)((long)puVar8 + 0xe) = 0;
      local_108[0] = 1;
                    /* try { // try from 0122d588 to 0122d58f has its CatchHandler @ 0122d6c8 */
      FUN_0104f968(local_108,bVar3);
      local_e0 = local_108[0] + -1;
                    /* try { // try from 0122d5a4 to 0122d5af has its CatchHandler @ 0122d6c4 */
      local_e8 = puVar8;
      uVar5 = FUN_0121d03c(uVar5,&local_e8);
      local_118 = &DAT_002935bb;
      local_110 = 1;
                    /* try { // try from 0122d5c4 to 0122d5cb has its CatchHandler @ 0122d6c0 */
      FUN_0121d03c(uVar5,&local_118);
      goto LAB_0122d4cc;
    case 0x26:
switchD_0122d50c_caseD_26:
      local_88 = "&amp;";
      ppcVar7 = &local_88;
      local_80 = 5;
      break;
    case 0x27:
switchD_0122d50c_caseD_27:
      local_90 = 6;
      ppcVar7 = &local_98;
      local_98 = "&apos;";
      break;
    case 0x3c:
switchD_0122d50c_caseD_3c:
      ppcVar7 = &local_b8;
      local_b8 = "&lt;";
      local_b0 = 4;
      break;
    case 0x3e:
switchD_0122d50c_caseD_3e:
      ppcVar7 = &local_c8;
      local_c8 = "&gt;";
      local_c0 = 4;
    }
    FUN_0121d03c(param_2,ppcVar7);
  }
  else {
    switch(bVar3) {
    case 0x22:
      goto switchD_0122d50c_caseD_22;
    default:
switchD_0122d50c_caseD_23:
      FUN_0121d138(param_2,bVar3,1);
      break;
    case 0x26:
      goto switchD_0122d50c_caseD_26;
    case 0x27:
      goto switchD_0122d50c_caseD_27;
    case 0x3c:
      goto switchD_0122d50c_caseD_3c;
    case 0x3e:
      goto switchD_0122d50c_caseD_3e;
    }
  }
LAB_0122d4cc:
  pbVar12 = pbVar12 + 1;
  bVar4 = iVar11 == -1;
  iVar11 = iVar11 + 1;
  if (bVar4) {
LAB_0122d680:
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*param_2;
    }
    uVar2 = *(undefined4 *)(param_2 + 1);
    *param_1 = (long)puVar1;
    *(undefined4 *)(param_1 + 1) = uVar2;
    return;
  }
  goto LAB_0122d4d8;
}

