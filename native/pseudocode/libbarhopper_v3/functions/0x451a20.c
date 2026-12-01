// rea decompile_all
// name: FUN_00451a20
// address: 0x451a20
// body: available
// range: 0x451a20-0x451b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00451a20(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined8 extraout_x1;
  undefined1 *__addr;
  size_t __len;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 local_260 [512];
  
  iVar3 = FUN_00229220();
  __addr = local_260;
  uVar4 = FUN_00451214(&PTR_PTR_004a1268);
  uVar7 = (ulong)uVar4;
  if ((int)uVar4 < 0x41) {
    __len = 0;
  }
  else {
    puVar5 = (undefined1 *)FUN_00451b2c(uVar7 << 3);
    bVar2 = puVar5 != (undefined1 *)0x0;
    __len = 0;
    if (bVar2) {
      __len = uVar7 << 3;
    }
    uVar1 = 0x40;
    if (bVar2) {
      uVar1 = uVar4;
    }
    uVar7 = (ulong)uVar1;
    __addr = local_260;
    if (bVar2) {
      __addr = puVar5;
    }
  }
  uVar7 = FUN_0045efa4(__addr,uVar7,iVar3 + 1);
  uVar4 = (uint)uVar7;
  uVar6 = uVar7 & 0xffffffff;
  for (lVar8 = 0; (ulong)(uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU)) * 8 != lVar8;
      lVar8 = lVar8 + 8) {
    if ((DAT_004a1208 & 1) == 0) {
      uVar7 = FUN_00451c1c();
    }
    else {
      uVar7 = FUN_00451b5c(extraout_x1,param_3,*(undefined8 *)(__addr + lVar8),&DAT_0012aff8);
    }
  }
  if (DAT_004c1d30 != (code *)0x0) {
    uVar7 = (*DAT_004c1d30)(__addr,uVar6,extraout_x1,param_3);
  }
  if (__len != 0) {
    uVar4 = munmap(__addr,__len);
    uVar7 = (ulong)uVar4;
  }
  FUN_001cc638(uVar7);
  return;
}

