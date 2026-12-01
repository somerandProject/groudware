// rea decompile_all
// name: FUN_00487d10
// address: 0x487d10
// body: available
// range: 0x487d10-0x487f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x487d30 to 0x487b50 FUN_00487b50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00487d10(ulong param_1,char *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined2 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  
  if (param_1 < 100000000) {
    pcVar10 = (char *)FUN_00487b50(param_2,param_1 & 0xffffffff);
    return pcVar10;
  }
  if (param_1 < 10000000000000000) {
    uVar16 = param_1 % 100000000;
    puVar11 = (undefined2 *)FUN_00487b50(param_2,param_1 / 100000000 & 0xffffffff);
    uVar12 = (uint)(uVar16 / 10000);
    uVar8 = (int)uVar16 + uVar12 * -10000;
    uVar14 = uVar8 & 0xffff;
    uVar1 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + ((ulong)uVar14 / 100) * 2);
    uVar2 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + ((ulong)((int)(uVar16 / 10000) + (uVar12 / 100) * -100) & 0xffff) * 2);
    uVar3 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + ((ulong)(uVar8 + (uVar14 / 100) * -100) & 0xffff) * 2);
    *puVar11 = *(undefined2 *)
                (
                "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
                + ((uVar16 / 10000) / 100) * 2);
    puVar11[2] = uVar1;
    puVar11[1] = uVar2;
    puVar11[3] = uVar3;
    pcVar10 = (char *)(puVar11 + 4);
  }
  else {
    uVar16 = param_1 / 10000000000000000;
    uVar14 = (uint)uVar16;
    if (uVar14 < 100) {
      if (uVar14 < 10) {
        *param_2 = (char)uVar16 + '0';
        lVar15 = 1;
      }
      else {
        *(undefined2 *)param_2 =
             *(undefined2 *)
              (
              "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
              + uVar16 * 2);
        lVar15 = 2;
      }
    }
    else if (uVar14 < 1000) {
      uVar1 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + (ulong)(uVar14 % 100) * 2);
      *param_2 = (char)(uVar14 / 100) + '0';
      *(undefined2 *)(param_2 + 1) = uVar1;
      lVar15 = 3;
    }
    else {
      uVar1 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + (ulong)(uVar14 / 100) * 2);
      *(undefined2 *)(param_2 + 2) =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
            + (ulong)(uVar14 % 100) * 2);
      lVar15 = 4;
      *(undefined2 *)param_2 = uVar1;
    }
    uVar16 = (param_1 % 10000000000000000) / 100000000;
    uVar12 = (int)(param_1 % 10000000000000000) + (int)uVar16 * -100000000;
    uVar13 = (uint)(uVar16 / 10000);
    uVar9 = (int)uVar16 + uVar13 * -10000;
    uVar14 = uVar12 / 10000 & 0xffff;
    uVar8 = uVar9 & 0xffff;
    uVar1 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + ((ulong)uVar14 / 100) * 2);
    uVar2 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + ((ulong)uVar8 / 100) * 2);
    uVar3 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + ((ulong)(uVar12 % 10000) / 100) * 2);
    uVar4 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + ((ulong)((int)(uVar16 / 10000) + (uVar13 / 100) * -100) & 0xffff) * 2);
    uVar5 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + ((ulong)(uVar12 / 10000 + (uVar14 / 100) * -100) & 0xffff) * 2);
    uVar6 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + ((ulong)(uVar9 + (uVar8 / 100) * -100) & 0xffff) * 2);
    uVar7 = *(undefined2 *)
             (
             "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
             + (ulong)((uVar12 % 10000) % 100) * 2);
    param_2 = param_2 + lVar15;
    pcVar10 = param_2 + 0x10;
    *(undefined2 *)param_2 =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
          + ((uVar16 / 10000) / 100) * 2);
    *(undefined2 *)(param_2 + 8) = uVar1;
    *(undefined2 *)(param_2 + 4) = uVar2;
    *(undefined2 *)(param_2 + 0xc) = uVar3;
    *(undefined2 *)(param_2 + 2) = uVar4;
    *(undefined2 *)(param_2 + 10) = uVar5;
    *(undefined2 *)(param_2 + 6) = uVar6;
    *(undefined2 *)(param_2 + 0xe) = uVar7;
  }
  return pcVar10;
}

