// rea decompile_all
// name: FUN_002ec410
// address: 0x2ec410
// body: available
// range: 0x2ec410-0x2ec807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ec4c8 to 0x491b40 <EXTERNAL>::strtod (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ec5e8 to 0x491b40 <EXTERNAL>::strtod (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ec6b4 to 0x491b40 <EXTERNAL>::strtod (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ec728 to 0x491b40 <EXTERNAL>::strtod (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002ec410(undefined8 *param_1)

{
  byte bVar1;
  long *plVar2;
  float *pfVar3;
  uint *puVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 extraout_var;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 extraout_var_00;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 extraout_var_01;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 extraout_var_02;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  
  dVar8 = 0.0;
  switch(*(undefined4 *)((long)param_1 + 0xc)) {
  case 1:
    bVar1 = *(byte *)(param_1 + 1);
    plVar2 = (long *)*param_1;
    if (3 < bVar1) {
      if (bVar1 < 8) {
        auVar12._0_8_ = (double)(long)(int)*plVar2;
        auVar12._8_8_ = 0;
        return auVar12;
      }
      auVar20._0_8_ = (double)*plVar2;
      auVar20._8_8_ = 0;
      return auVar20;
    }
    if (bVar1 < 2) {
      auVar9._0_8_ = (double)(long)(char)*plVar2;
      auVar9._8_8_ = 0;
      return auVar9;
    }
    auVar17._0_8_ = (double)(long)(short)*plVar2;
    auVar17._8_8_ = 0;
    return auVar17;
  case 2:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (1 < bVar1) goto LAB_002ec594;
LAB_002ec478:
      uVar6 = (ulong)(byte)*puVar5;
    }
    else {
LAB_002ec59c:
      if (bVar1 < 8) {
        uVar6 = (ulong)(uint)*puVar5;
      }
      else {
        uVar6 = *puVar5;
      }
    }
    break;
  case 3:
    bVar1 = *(byte *)(param_1 + 1);
    pfVar3 = (float *)*param_1;
    if (3 < bVar1) {
      if (bVar1 < 8) {
        auVar13._0_8_ = (double)*pfVar3;
        auVar13._8_8_ = 0;
        return auVar13;
      }
      auVar21._0_8_ = *(ulong *)pfVar3;
      auVar21._8_8_ = 0;
      return auVar21;
    }
    if (bVar1 < 2) {
      auVar10._0_8_ = (double)(int)*(char *)pfVar3;
      auVar10._8_8_ = 0;
      return auVar10;
    }
    auVar18._0_8_ = (double)(int)*(short *)pfVar3;
    auVar18._8_8_ = 0;
    return auVar18;
  default:
    goto switchD_002ec438_caseD_4;
  case 5:
    bVar1 = *(byte *)(param_1 + 1);
    puVar4 = (uint *)*param_1;
    if (3 < bVar1) {
      if (bVar1 < 8) {
        auVar14._0_8_ = strtod((char *)((long)puVar4 - (ulong)*puVar4),(char **)0x0);
        auVar14._8_8_ = extraout_var_00;
        return auVar14;
      }
      auVar22._0_8_ = strtod((char *)((long)puVar4 - *(long *)puVar4),(char **)0x0);
      auVar22._8_8_ = extraout_var_02;
      return auVar22;
    }
    if (bVar1 < 2) {
      auVar11._0_8_ = strtod((char *)((long)puVar4 - (ulong)(byte)*puVar4),(char **)0x0);
      auVar11._8_8_ = extraout_var;
      return auVar11;
    }
    auVar19._0_8_ = strtod((char *)((long)puVar4 - (ulong)(ushort)*puVar4),(char **)0x0);
    auVar19._8_8_ = extraout_var_01;
    return auVar19;
  case 6:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar6 = (ulong)(byte)*puVar5;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
      else {
        uVar6 = (ulong)(ushort)*puVar5;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
    }
    else if (bVar1 < 8) {
      uVar6 = (ulong)(uint)*puVar5;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    else {
      uVar6 = *puVar5;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    lVar7 = -uVar6;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        auVar23._0_8_ = (double)(long)*(char *)((long)puVar5 + lVar7);
        auVar23._8_8_ = 0;
        return auVar23;
      }
      auVar28._0_8_ = (double)(long)*(short *)((long)puVar5 + lVar7);
      auVar28._8_8_ = 0;
      return auVar28;
    }
    if (bVar1 < 8) {
      auVar15._0_8_ = (double)(long)*(int *)((long)puVar5 + lVar7);
      auVar15._8_8_ = 0;
      return auVar15;
    }
    auVar24._0_8_ = (double)*(long *)((long)puVar5 + lVar7);
    auVar24._8_8_ = 0;
    return auVar24;
  case 7:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar6 = (ulong)(byte)*puVar5;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
      else {
        uVar6 = (ulong)(ushort)*puVar5;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
    }
    else if (bVar1 < 8) {
      uVar6 = (ulong)(uint)*puVar5;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    else {
      uVar6 = *puVar5;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    lVar7 = -uVar6;
    if (3 < bVar1) goto joined_r0x002ec7e0;
joined_r0x002ec7d0:
    if (bVar1 < 2) {
      uVar6 = (ulong)*(byte *)((long)puVar5 + lVar7);
    }
    else {
      uVar6 = (ulong)*(ushort *)((long)puVar5 + lVar7);
    }
    break;
  case 8:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar6 = (ulong)(byte)*puVar5;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
      else {
        uVar6 = (ulong)(ushort)*puVar5;
        bVar1 = *(byte *)((long)param_1 + 9);
      }
    }
    else if (bVar1 < 8) {
      uVar6 = (ulong)(uint)*puVar5;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    else {
      uVar6 = *puVar5;
      bVar1 = *(byte *)((long)param_1 + 9);
    }
    lVar7 = -uVar6;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        auVar25._0_8_ = (double)(int)*(char *)((long)puVar5 + lVar7);
        auVar25._8_8_ = 0;
        return auVar25;
      }
      auVar29._0_8_ = (double)(int)*(short *)((long)puVar5 + lVar7);
      auVar29._8_8_ = 0;
      return auVar29;
    }
    if (bVar1 < 8) {
      auVar16._0_8_ = (double)*(float *)((long)puVar5 + lVar7);
      auVar16._8_8_ = 0;
      return auVar16;
    }
    auVar26._0_8_ = *(ulong *)((long)puVar5 + lVar7);
    auVar26._8_8_ = 0;
    return auVar26;
  case 10:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (bVar1 < 4) {
      if (bVar1 < 2) {
        uVar6 = (ulong)(byte)*puVar5;
      }
      else {
        uVar6 = (ulong)(ushort)*puVar5;
      }
    }
    else if (bVar1 < 8) {
      uVar6 = (ulong)(uint)*puVar5;
    }
    else {
      uVar6 = *puVar5;
    }
    bVar1 = *(byte *)((long)param_1 + 9);
    puVar5 = (ulong *)((long)puVar5 - uVar6);
    lVar7 = -(ulong)bVar1;
    if ((ulong)bVar1 < 4) goto joined_r0x002ec7d0;
joined_r0x002ec7e0:
    if (bVar1 < 8) {
      uVar6 = (ulong)*(uint *)((long)puVar5 + lVar7);
    }
    else {
      uVar6 = *(ulong *)((long)puVar5 + lVar7);
    }
    break;
  case 0x1a:
    bVar1 = *(byte *)(param_1 + 1);
    puVar5 = (ulong *)*param_1;
    if (3 < bVar1) goto LAB_002ec59c;
    if (bVar1 < 2) goto LAB_002ec478;
LAB_002ec594:
    uVar6 = (ulong)(ushort)*puVar5;
  }
  dVar8 = (double)uVar6;
switchD_002ec438_caseD_4:
  auVar27._8_8_ = 0;
  auVar27._0_8_ = dVar8;
  return auVar27;
}

