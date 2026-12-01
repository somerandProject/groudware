// rea decompile_all
// name: FUN_0021d710
// address: 0x21d710
// body: available
// range: 0x21d710-0x21da2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021d710(void)

{
  ulong uVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_1f8 [8];
  undefined4 *local_1f0;
  undefined1 auStack_1e0 [40];
  long local_1b8;
  long lStack_1b0;
  undefined4 local_198 [2];
  undefined4 *local_190;
  long local_e8;
  undefined8 *puStack_e0;
  undefined1 *local_d8;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 auStack_a8 [40];
  long local_80;
  long lStack_78;
  undefined4 local_54;
  
  auVar5 = FUN_00229220();
  auVar5._0_8_ = auVar5._0_8_;
  FUN_0021e308(auStack_a8,0x10,local_198,auStack_1e0,&local_e8);
  local_198[0] = 0xffffffff;
  FUN_00227318(auStack_a8,local_198);
  local_198[0] = 0xfffffffe;
  FUN_00227358(auStack_a8,local_198);
  puStack_e0 = &local_c0;
  local_d0 = &local_54;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  local_54 = 0;
  local_d8 = auStack_a8;
  if (0 < DAT_0049e578) {
    local_e8 = auVar5._0_8_;
    uStack_c8 = auVar5._8_8_;
    uVar4 = FUN_0045282c(&PTR_s_util_geometry_s2builder_cc_0049e570);
    auVar5._8_8_ = uStack_c8;
    auVar5._0_8_ = local_e8;
    if ((uVar4 & 1) != 0) {
      FUN_002294d8(local_198,"util/geometry/s2builder.cc",0x37a);
      uVar2 = FUN_00229234();
      auVar5 = FUN_00229474(uVar2,"es in node %d");
      FUN_001a99a8(auVar5._0_8_,auVar5._8_8_ + 0x473);
      FUN_002291c8();
      FUN_00229398();
      auVar5._8_8_ = uStack_c8;
      auVar5._0_8_ = local_e8;
    }
  }
  uVar4 = 0;
  while( true ) {
    uStack_c8 = auVar5._8_8_;
    local_e8 = auVar5._0_8_;
    if ((ulong)(*(long *)(auVar5._0_8_ + 0xb8) - *(long *)(auVar5._0_8_ + 0xb0) >> 3) <= uVar4)
    break;
    uVar1 = FUN_0021e32c(&local_e8,uVar4 & 0xffffffff);
    auVar5._8_8_ = uStack_c8;
    auVar5._0_8_ = local_e8;
    uVar4 = uVar4 + 1;
    if ((uVar1 & 1) == 0) goto LAB_0021d93c;
  }
  if (0 < DAT_0049e590) {
    uVar1 = FUN_0045282c(&PTR_s_util_geometry_s2builder_cc_0049e588);
    auVar5._8_8_ = uStack_c8;
    auVar5._0_8_ = local_e8;
    if ((uVar1 & 1) != 0) {
      FUN_002294d8(local_198,"util/geometry/s2builder.cc",0x37e);
      uVar2 = FUN_00229234();
      auVar5 = FUN_00229474(uVar2,"t factor %d in node #%d");
      FUN_001a99a8(auVar5._0_8_,auVar5._8_8_ + 0xf91);
      FUN_00229254(*(undefined8 *)(auVar5._0_8_ + 0xb8),uVar4);
      uVar2 = FUN_001f5538();
      auVar5 = FUN_00229474(uVar2,"d_party/tensorflow/lite/kernels/bidirectional_sequence_rnn.cc");
      FUN_001a99a8(auVar5._0_8_,auVar5._8_8_ + 0x82d);
      uVar2 = FUN_001ab970(uVar4,local_54);
      auVar5 = FUN_00229474(uVar2,"T>::Depth(), &header_)");
      FUN_001a99a8(auVar5._0_8_,auVar5._8_8_ + 0xb76);
      FUN_002291c8();
      FUN_00229398();
      auVar5._8_8_ = uStack_c8;
      auVar5._0_8_ = local_e8;
    }
  }
  iVar3 = 1;
  while( true ) {
    uStack_c8 = auVar5._8_8_;
    local_e8 = auVar5._0_8_;
    if (lStack_78 == local_80) break;
    FUN_0021e3b4(auStack_1e0,auStack_a8);
    FUN_00227490(auStack_a8);
    local_54 = 0;
    FUN_00220ef0(local_198,auStack_1e0);
    FUN_00220b38(auStack_1f8,auStack_1e0);
    while (local_190 != local_1f0) {
      uVar4 = FUN_0021e32c(&local_e8,*local_190);
      if ((uVar4 & 1) == 0) {
        FUN_00220f5c(auStack_1e0);
        auVar5._8_8_ = uStack_c8;
        auVar5._0_8_ = local_e8;
        goto LAB_0021d93c;
      }
      FUN_0021e3bc(local_198);
    }
    if ((0 < DAT_0049e5a8) &&
       (uVar4 = FUN_0045282c(&PTR_s_util_geometry_s2builder_cc_0049e5a0), (uVar4 & 1) != 0)) {
      FUN_002294d8(local_198,"util/geometry/s2builder.cc",0x389);
      FUN_00229234();
      uVar2 = FUN_002294c0();
      FUN_001a99a8(uVar2,"Pass ");
      FUN_001ab970(&DAT_0049e000,iVar3);
      uVar2 = FUN_002294c0();
      FUN_001a99a8(uVar2,": edges snapped=");
      FUN_001f5538(&DAT_0049e000,lStack_1b0 - local_1b8);
      uVar2 = FUN_002294c0();
      FUN_001a99a8(uVar2,", output edges=");
      FUN_001ab970(&DAT_0049e000,local_54);
      uVar2 = FUN_002294c0();
      FUN_001a99a8(uVar2,", sites=");
      FUN_001f5538(&DAT_0049e000,
                   (*(long *)(auVar5._0_8_ + 0x218) - *(long *)(auVar5._0_8_ + 0x210)) / 0x18);
      FUN_00229398();
    }
    FUN_00220f5c(auStack_1e0);
    auVar5._8_8_ = uStack_c8;
    auVar5._0_8_ = local_e8;
    iVar3 = iVar3 + 1;
  }
LAB_0021d93c:
  uStack_c8 = auVar5._8_8_;
  local_e8 = auVar5._0_8_;
  FUN_001ab3e8(&local_c0);
  FUN_00220f5c(auStack_a8);
  return;
}

