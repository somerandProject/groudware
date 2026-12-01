// rea decompile_all
// name: FUN_002b03f4
// address: 0x2b03f4
// body: available
// range: 0x2b03f4-0x2b0663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b03f4(long param_1,int *param_2,undefined8 param_3,int *param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,int *param_8,undefined8 param_9,int *param_10
                 ,undefined8 param_11,undefined8 param_12)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined4 local_a0;
  undefined2 uStack_9c;
  undefined2 local_9a;
  int iStack_98;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined4 local_90;
  undefined2 uStack_8c;
  undefined2 uStack_8a;
  int iStack_88;
  char cStack_84;
  undefined1 uStack_83;
  undefined4 local_80;
  undefined2 local_7c;
  undefined2 uStack_7a;
  int iStack_78;
  char cStack_74;
  undefined1 uStack_73;
  
  iVar1 = *(int *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = *(undefined4 *)(param_1 + 0x1c);
  uVar14 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  plVar13 = (long *)(param_4 + 2);
  piVar6 = (int *)(*plVar13 + 4);
  piVar11 = (int *)(*plVar13 + 8);
  if (*param_4 < 6) {
    piVar6 = param_4 + 3;
    piVar11 = param_4 + 4;
  }
  if ((*(short *)(param_1 + 0xe) == 1) && (*(short *)(param_1 + 0x10) == 1)) {
    if ((((*(short *)(param_1 + 10) == 1) && (*(short *)(param_1 + 0xc) == 1)) && (*piVar11 == 1))
       && (*piVar6 == 1)) {
      iVar7 = *param_2;
    }
    else {
      FUN_002aeba0();
      iVar7 = *param_10;
      param_2 = param_10;
      param_3 = param_11;
    }
  }
  else {
    local_c8 = CONCAT44(local_c8._4_4_,-iVar1) & 0xffffffff000000ff;
    FUN_002ad6dc(param_1,param_2,param_3,param_4,param_8,param_11,&local_c8,1);
    iVar7 = *param_10;
    param_2 = param_10;
    param_3 = param_11;
  }
  if (iVar7 < 6) {
    piVar6 = param_2 + 5;
    piVar11 = param_2 + 4;
    iStack_88 = param_2[3] * param_2[2];
  }
  else {
    piVar8 = *(int **)(param_2 + 2);
    piVar6 = piVar8 + 3;
    piVar11 = piVar8 + 2;
    iStack_88 = piVar8[1] * *piVar8;
  }
  if (*param_4 < 6) {
    iVar7 = param_4[3];
    iVar9 = param_4[4];
    param_4 = param_4 + 5;
  }
  else {
    plVar13 = *(long **)(param_4 + 2);
    iVar7 = *(int *)((long)plVar13 + 4);
    iVar9 = (int)plVar13[1];
    param_4 = (int *)((long)plVar13 + 0xc);
  }
  if (*param_8 < 6) {
    iVar10 = param_8[2];
    iVar12 = param_8[3];
    piVar8 = param_8 + 5;
    param_8 = param_8 + 4;
  }
  else {
    param_8 = *(int **)(param_8 + 2);
    iVar10 = *param_8;
    iVar12 = param_8[1];
    piVar8 = param_8 + 3;
    param_8 = param_8 + 2;
  }
  iStack_88 = *piVar11 * iStack_88;
  iStack_78 = *param_4 * iVar9 * iVar7;
  cStack_74 = -(char)uVar3;
  uStack_83 = 0;
  local_90 = 0;
  uStack_8c = (undefined2)*piVar6;
  uStack_8a = (undefined2)((uint)*piVar6 >> 0x10);
  cStack_84 = -(char)iVar1;
  iStack_98 = *param_8 * iVar12 * iVar10;
  uStack_73 = 0;
  uStack_93 = 0;
  uStack_94 = (undefined1)uVar5;
  local_c0 = 0;
  uStack_b8 = 0;
  local_a8 = (undefined1)uVar2;
  local_a7 = (undefined1)uVar4;
  local_7c = (undefined2)*plVar13;
  uStack_7a = (undefined2)((ulong)*plVar13 >> 0x10);
  local_80 = 1;
  local_a0 = 0;
  uStack_9c = (undefined2)*piVar8;
  local_9a = (undefined2)((uint)*piVar8 >> 0x10);
  local_c8 = uVar14;
  local_b0 = param_7;
  FUN_002b0664(&local_80,param_5,&local_90,param_3,&local_a0,param_9,&local_c8,param_12);
  return;
}

