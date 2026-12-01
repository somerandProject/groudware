// rea decompile_all
// name: FUN_0021c598
// address: 0x21c598
// body: available
// range: 0x21c598-0x21c7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021c598(void)

{
  char cVar1;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *unaff_x19;
  long unaff_x20;
  undefined8 *puVar2;
  double __x;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 local_28;
  
  FUN_001f9bec();
  FUN_0021c440();
  *(undefined8 *)(unaff_x20 + 0x28) = 0;
  *(undefined8 *)(unaff_x20 + 0x30) = 0;
  *(undefined8 *)(unaff_x20 + 0x48) = 0;
  *(undefined8 *)(unaff_x20 + 0x40) = 0;
  *(undefined8 *)(unaff_x20 + 0x58) = 0;
  *(undefined8 *)(unaff_x20 + 0x50) = 0;
  *(undefined8 *)(unaff_x20 + 0x68) = 0;
  *(undefined8 *)(unaff_x20 + 0x60) = 0;
  *(undefined8 *)(unaff_x20 + 0x78) = 0;
  *(undefined8 *)(unaff_x20 + 0x70) = 0;
  memset((void *)(unaff_x20 + 0x98),0,0xa8);
  FUN_0020cc20(unaff_x20 + 0x140);
  *(undefined8 *)(unaff_x20 + 0x1f0) = 0;
  *(undefined8 *)(unaff_x20 + 0x1f8) = 0;
  *(undefined8 *)(unaff_x20 + 0x200) = 0;
  *(undefined8 *)(unaff_x20 + 0x218) = 0;
  *(undefined8 *)(unaff_x20 + 0x210) = 0;
  *(undefined8 *)(unaff_x20 + 0x228) = 0;
  *(undefined8 *)(unaff_x20 + 0x220) = 0;
  *(undefined8 *)(unaff_x20 + 0x238) = 0;
  *(undefined8 *)(unaff_x20 + 0x230) = 0;
  *(undefined8 *)(unaff_x20 + 0x248) = 0;
  *(undefined8 *)(unaff_x20 + 0x240) = 0;
  *(undefined8 *)(unaff_x20 + 600) = 0;
  *(undefined8 *)(unaff_x20 + 0x250) = 0;
  *(undefined8 *)(unaff_x20 + 0x260) = 0;
  FUN_001fe3b4();
  FUN_001f9bec();
  FUN_0021c4b8();
  puVar2 = (undefined8 *)*unaff_x19;
  FUN_00229408();
  (**(code **)(extraout_x8 + 0x10))();
  FUN_00229400();
  *(undefined8 *)(unaff_x20 + 0x28) = local_28;
  __x = (double)FUN_0021c510();
  uVar3 = FUN_0021c7d0();
  *(undefined8 *)(unaff_x20 + 0x30) = uVar3;
  *(bool *)(unaff_x20 + 0x90) = 0.0 < __x;
  uVar3 = FUN_0021c57c();
  *(undefined8 *)(unaff_x20 + 0x40) = uVar3;
  dVar4 = (double)FUN_00229408();
  dVar5 = (double)FUN_0021c32c();
  FUN_00229400(dVar4 + dVar5);
  cVar1 = *(char *)(unaff_x20 + 0x90);
  *(undefined8 *)(unaff_x20 + 0x48) = local_28;
  dVar4 = sin(__x);
  if (cVar1 == '\0') {
    uVar3 = 0x7ff0000000000000;
  }
  else {
    dVar5 = sin(*(double *)(unaff_x20 + 0x40));
    dVar5 = acos(dVar4 / dVar5);
    uVar3 = FUN_0021c7f4(dVar5 + dVar5);
  }
  *(undefined8 *)(unaff_x20 + 0x50) = uVar3;
  dVar5 = (double)FUN_0021c57c();
  FUN_0021c510();
  dVar6 = (double)FUN_00229408();
  dVar7 = (double)FUN_0021c32c();
  *(bool *)(unaff_x20 + 0x38) = dVar6 + dVar7 < dVar5;
  FUN_0021c548();
  FUN_00229408();
  uVar3 = (**(code **)(extraout_x8_00 + 0x18))();
  *(undefined8 *)(unaff_x20 + 0x58) = uVar3;
  FUN_00231354(&local_28);
  *(undefined8 *)(unaff_x20 + 0x60) = local_28;
  FUN_0021c32c(*puVar2,puVar2);
  FUN_00229400();
  *(undefined8 *)(unaff_x20 + 0x68) = local_28;
  FUN_001fb8e0(local_28);
  uVar3 = FUN_00231428(&local_28);
  *(undefined8 *)(unaff_x20 + 0x70) = uVar3;
  local_28 = FUN_0021c7d0(__x + __x);
  FUN_0023145c(&local_28);
  uVar3 = FUN_00231428(&local_28);
  *(undefined4 *)(unaff_x20 + 0x208) = 0x80000000;
  *(undefined8 *)(unaff_x20 + 0x78) = uVar3;
  *(double *)(unaff_x20 + 0x80) =
       dVar4 * dVar4 +
       (dVar4 * (dVar4 * 9.5 + 2.5 + 3.4641016151377544) + 1.9984014443252818e-15) *
       2.220446049250313e-16;
  *(undefined2 *)(unaff_x20 + 0x91) = 0;
  FUN_00200a0c(unaff_x20 + 0x240,unaff_x19[4]);
  return;
}

