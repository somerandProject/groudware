// rea decompile_all
// name: FUN_0022ce68
// address: 0x22ce68
// body: available
// range: 0x22ce68-0x22d383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0022ce68(void)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_350 [32];
  undefined1 auStack_330 [32];
  undefined1 auStack_310 [32];
  int local_2f0;
  uint local_2ec;
  undefined1 auStack_2d0 [32];
  undefined1 auStack_2b0 [32];
  int local_290;
  uint local_28c;
  undefined1 auStack_288 [24];
  undefined1 auStack_270 [32];
  int local_250;
  undefined4 local_24c;
  undefined1 auStack_230 [8];
  undefined1 auStack_228 [24];
  undefined1 auStack_210 [32];
  undefined1 auStack_1f0 [32];
  undefined1 auStack_1d0 [32];
  undefined1 auStack_1b0 [32];
  int local_190;
  uint local_18c;
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [88];
  int local_d0;
  uint local_cc;
  undefined1 auStack_b0 [96];
  
  FUN_001f9bec();
  FUN_0022df54(auStack_b0);
  FUN_001fc448();
  FUN_0022e158(auStack_130);
  FUN_0022bc84(&local_d0,auStack_130,auStack_b0);
  FUN_001fc5b0(auStack_130);
  if (((local_cc | 2) == 0x7fffffff) || (-1 < local_d0)) {
    FUN_0022bf00(auStack_130,auStack_b0);
    FUN_0022bc84(auStack_150);
    FUN_0022bc84(auStack_170);
    FUN_001fdc6c(auStack_1d0);
    FUN_0022bc84();
    FUN_002330ac(auStack_1b0,auStack_1d0,auStack_130);
    FUN_002330ac(auStack_1f0,auStack_150,auStack_170);
    FUN_00233094(&local_190,auStack_1b0,auStack_1f0);
    FUN_0022dcec();
    FUN_0022dd60();
    FUN_0022dd00();
    uVar1 = (local_18c | 2) == 0x7fffffff;
    if (((bool)uVar1) || (-1 < local_190)) {
      FUN_0022bf00(auStack_1b0);
      FUN_0022bf00(auStack_1d0);
      FUN_00232918(&local_250,1);
      FUN_002326b8(0x3fd0000000000000,&local_290);
      FUN_002330ac(auStack_270,&local_290);
      FUN_00233094(auStack_230,&local_250,auStack_270);
      FUN_002330ac(auStack_210);
      FUN_002330ac(auStack_1f0,auStack_210,auStack_130);
      FUN_0022dcd0();
      FUN_00233ed8(auStack_228);
      FUN_001fdc14();
      FUN_00233ed8(auStack_288);
      FUN_0022e138();
      FUN_002330ac(&local_250,auStack_1f0,auStack_1b0);
      FUN_002330ac(auStack_270,auStack_150,auStack_150);
      FUN_00233094(auStack_230,&local_250,auStack_270);
      FUN_002330ac(auStack_210,auStack_1d0,auStack_230);
      FUN_00233ed8(auStack_228);
      FUN_001fdc14();
      FUN_0022e138();
      FUN_002330ac(auStack_270,auStack_1f0,auStack_1d0);
      FUN_002330ac(&local_290,auStack_170,auStack_170);
      FUN_0022df6c();
      FUN_002330ac(auStack_230,auStack_1b0,&local_250);
      FUN_0022e138();
      FUN_00233ed8(auStack_288);
      FUN_001fdc14();
      FUN_00233094(&local_250,auStack_230,auStack_210);
      FUN_0022dc58(local_24c);
      if ((bool)uVar1) {
        iVar7 = 0;
      }
      else {
        iVar7 = local_250;
      }
      FUN_0022dd00();
      if (iVar7 == 0) {
        uVar1 = 2;
      }
      else {
        FUN_00232918(auStack_270,1);
        FUN_002326b8(0x3fe0000000000000,auStack_2b0);
        FUN_0022df20();
        FUN_002330ac();
        FUN_0022df6c();
        FUN_0022dcec();
        FUN_001fdc14();
        FUN_0022dcc8();
        FUN_0022e0a4(auStack_270);
        FUN_002330ac();
        FUN_00232e04(auStack_2d0,auStack_210,auStack_230);
        FUN_002330ac(auStack_2b0,auStack_270,auStack_2d0);
        FUN_002330ac(&local_2f0,&local_d0,&local_d0);
        uVar5 = FUN_0022df20();
        FUN_00233094(uVar5,&local_2f0);
        FUN_0022dd90();
        FUN_001fdc14();
        FUN_0022dcc8();
        if (((local_28c | 2) == 0x7fffffff) || (-1 < local_290)) {
          FUN_002330ac(auStack_2b0,&local_290,&local_290);
          FUN_00232918(auStack_350,4);
          FUN_002330ac(auStack_330,auStack_350,auStack_270);
          FUN_002330ac(auStack_310,auStack_330,auStack_270);
          uVar5 = FUN_0022e0d0();
          FUN_002330ac(uVar5,auStack_210);
          FUN_002330ac(auStack_2d0,&local_2f0,auStack_230);
          FUN_0022dd90();
          FUN_0022dcd0();
          FUN_0022dcec();
          FUN_0022dcc8();
          FUN_00233094(&local_2f0,auStack_2b0,auStack_2d0);
          if ((local_2ec | 2) == 0x7fffffff) {
            iVar6 = 0;
          }
          else {
            iVar6 = local_2f0;
          }
          FUN_0022dce4();
          if ((iVar6 < 0) ||
             ((iVar6 == 0 && (bVar2 = FUN_0022d5f0(), ((iVar7 < 1 ^ bVar2) & 1) != 0)))) {
            uVar1 = 2;
          }
          else {
            uVar1 = iVar7 < 1;
          }
          FUN_0022dc68(auStack_2d0);
          FUN_0022dc68(auStack_2b0);
        }
        else {
          uVar1 = 2;
        }
        FUN_0022dc68(&local_290);
        FUN_0022dc68(auStack_270);
        FUN_0022dc68(&local_250);
      }
      FUN_0022dc68(auStack_230);
      FUN_0022dc68(auStack_210);
      FUN_0022dc68(auStack_1f0);
      FUN_0022dc68(auStack_1d0);
      FUN_0022dc68(auStack_1b0);
    }
    else {
      uVar1 = 2;
    }
    FUN_0022dc68(&local_190);
    FUN_0022dc68(auStack_170);
    FUN_0022dc68(auStack_150);
  }
  else {
    FUN_002326b8(0x4000000000000000,auStack_130);
    uVar3 = FUN_0022c098();
    uVar4 = FUN_0022c098();
    uVar1 = 2;
    if (-1 < (int)(uVar4 & uVar3)) {
      uVar1 = (int)uVar3 < 1;
    }
  }
  FUN_00233ed8(auStack_128);
  FUN_0022dc68(&local_d0);
  FUN_001fc5b0(auStack_b0);
  return uVar1;
}

