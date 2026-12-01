// rea decompile_all
// name: FUN_002eaa18
// address: 0x2eaa18
// body: available
// range: 0x2eaa18-0x2eab4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002eaa18(undefined8 param_1,int param_2,int *param_3)

{
  int *piVar1;
  void *__ptr;
  ulong uVar2;
  ulong uVar3;
  int *piVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 local_48;
  undefined8 *local_38;
  
  uVar7 = (ulong)param_2;
  piVar1 = param_3 + param_2;
  local_48 = param_1;
  if (param_2 == 0) {
    local_38 = &local_48;
    goto LAB_002eaaf0;
  }
  uVar2 = uVar7 * 4 - 4;
  if (uVar2 < 0x1c) {
    uVar3 = 0;
    piVar4 = param_3;
LAB_002eaaac:
    do {
      piVar5 = piVar4 + 1;
      *piVar4 = (int)uVar3;
      uVar3 = (ulong)((int)uVar3 + 1);
      piVar4 = piVar5;
    } while (piVar1 != piVar5);
  }
  else {
    uVar10 = 0x300000002;
    uVar8 = 0x100000000;
    uVar2 = (uVar2 >> 2) + 1;
    uVar3 = uVar2 & 0x7ffffffffffffff8;
    piVar5 = param_3 + 4;
    piVar4 = param_3 + uVar3;
    uVar6 = uVar3;
    do {
      iVar9 = (int)((ulong)uVar8 >> 0x20);
      iVar11 = (int)((ulong)uVar10 >> 0x20);
      *(undefined8 *)(piVar5 + -2) = uVar10;
      *(undefined8 *)(piVar5 + -4) = uVar8;
      *(ulong *)(piVar5 + 2) = CONCAT44(iVar11 + 4,(int)uVar10 + 4);
      *(ulong *)piVar5 = CONCAT44(iVar9 + 4,(int)uVar8 + 4);
      uVar8 = CONCAT44(iVar9 + 8,(int)uVar8 + 8);
      uVar10 = CONCAT44(iVar11 + 8,(int)uVar10 + 8);
      uVar6 = uVar6 - 8;
      piVar5 = piVar5 + 8;
    } while (uVar6 != 0);
    if (uVar2 != uVar3) goto LAB_002eaaac;
  }
  local_38 = &local_48;
  if (0x80 < param_2) {
    uVar2 = uVar7;
    do {
      __ptr = (void *)FUN_0048564c(uVar2 << 2,&DAT_0014a395);
      if (__ptr != (void *)0x0) {
        FUN_002ec9fc(param_3,piVar1,&local_38,uVar7,__ptr,uVar2);
        free(__ptr);
        return;
      }
      uVar2 = uVar2 >> 1;
    } while (uVar2 != 0);
  }
LAB_002eaaf0:
  FUN_002ec9fc(param_3,piVar1,&local_38,uVar7,0,0);
  return;
}

