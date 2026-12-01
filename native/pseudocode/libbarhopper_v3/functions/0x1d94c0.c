// rea decompile_all
// name: FUN_001d94c0
// address: 0x1d94c0
// body: available
// range: 0x1d94c0-0x1d9677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001d94c0(undefined8 *param_1,undefined8 param_2,long param_3,long *param_4,
                 undefined8 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  int iVar10;
  undefined1 auStack_98 [32];
  long local_78 [3];
  
  uVar7 = *(long *)(param_3 + 0x10) - *(long *)(param_3 + 8);
  uVar1 = (int)(uVar7 >> 2) - 1;
  FUN_001bdb2c(local_78,(long)(int)uVar1);
  uVar7 = uVar7 >> 2 & 0xffffffff;
  uVar6 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
  iVar10 = -2;
  if ((int)uVar1 < 1) {
    uVar7 = 1;
  }
  for (uVar8 = 1; uVar6 = uVar6 - 4, uVar7 != uVar8; uVar8 = uVar8 + 1) {
    uVar2 = FUN_001d84b4(*param_1,uVar8 & 0xffffffff,
                         *(undefined4 *)
                          (*(long *)(param_3 + 8) +
                          (((ulong)(*(long *)(param_3 + 0x10) - *(long *)(param_3 + 8)) >> 2) +
                          (long)iVar10) * 4));
    iVar10 = iVar10 + -1;
    *(undefined4 *)(local_78[0] + uVar6) = uVar2;
  }
  FUN_001d8554(auStack_98,*param_1,local_78);
  uVar7 = param_4[1] - *param_4;
  FUN_001bdad0(param_5,(long)(uVar7 * 0x40000000) >> 0x20);
  uVar6 = uVar7 >> 2 & 0xffffffff;
  iVar10 = (int)(uVar7 >> 2);
  uVar7 = 0;
  if (iVar10 < 1) {
    uVar6 = 0;
  }
  while ((uVar6 != uVar7 &&
         (iVar3 = FUN_001d8488(*param_1,*(undefined4 *)(*param_4 + uVar7 * 4)), iVar3 != -0x80000000
         ))) {
    uVar9 = *param_1;
    uVar2 = FUN_001d870c(param_2,iVar3);
    uVar2 = FUN_001d8454(uVar9,0,uVar2);
    uVar9 = *param_1;
    uVar4 = FUN_001d870c(auStack_98,iVar3);
    iVar3 = FUN_001d8488(uVar9,uVar4);
    if (iVar3 == -0x80000000) break;
    uVar2 = FUN_001d84b4(*param_1,uVar2,iVar3);
    puVar5 = (undefined4 *)FUN_001ca550(param_5,uVar7);
    *puVar5 = uVar2;
    uVar7 = uVar7 + 1;
  }
  FUN_001c9908(auStack_98);
  FUN_001ab3e8(local_78);
  return (long)iVar10 <= (long)uVar7;
}

