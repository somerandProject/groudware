// rea decompile_all
// name: FUN_0045379c
// address: 0x45379c
// body: available
// range: 0x45379c-0x453a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0045379c(long param_1,long *param_2)

{
  undefined1 (*pauVar1) [16];
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined2 *puVar13;
  long lVar14;
  long lVar15;
  undefined1 *puVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_a8 [8];
  char local_a0;
  char local_9f;
  char local_9e;
  char local_9d;
  char local_9c;
  tm local_98;
  time_t local_58;
  
  if ((ulong)param_2[1] < 0x22) {
    uVar11 = 0;
    lVar10 = 0;
    goto LAB_00453994;
  }
  puVar16 = (undefined1 *)*param_2;
  puVar9 = (undefined1 *)FUN_0045376c(*(undefined4 *)(param_1 + 0x28));
  *puVar16 = *puVar9;
  uVar12 = *(undefined8 *)(param_1 + 0x30);
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  local_58 = thunk_FUN_0045f8a0(uVar12,uVar2);
  localtime_r(&local_58,&local_98);
  FUN_00453a58(auStack_a8,(long)local_98.tm_year + 0x76c,(long)local_98.tm_mon + 1,
               (long)local_98.tm_mday,(long)local_98.tm_hour,(long)local_98.tm_min,
               (long)local_98.tm_sec);
  auVar17 = FUN_00241bc0(uVar12,uVar2,local_58,0);
  puVar16[8] = 0x3a;
  puVar16[0xb] = 0x3a;
  uVar5 = (&DAT_00148b17)[local_a0];
  puVar16[0xe] = 0x2e;
  uVar6 = (&DAT_00148b17)[local_9f];
  *(undefined2 *)(puVar16 + 1) = uVar5;
  uVar5 = (&DAT_00148b17)[local_9e];
  uVar7 = (&DAT_00148b17)[local_9d];
  uVar8 = (&DAT_00148b17)[local_9c];
  puVar16[5] = 0x20;
  *(undefined2 *)(puVar16 + 3) = uVar6;
  *(undefined2 *)(puVar16 + 6) = uVar5;
  *(undefined2 *)(puVar16 + 9) = uVar7;
  *(undefined2 *)(puVar16 + 0xc) = uVar8;
  lVar10 = FUN_0045f680(auVar17._0_8_,auVar17._8_8_ & 0xffffffff);
  uVar5 = (&DAT_00148b17)[lVar10 / 10000];
  uVar6 = (&DAT_00148b17)[lVar10 % 100];
  uVar7 = (&DAT_00148b17)[(lVar10 / 100) % 100];
  puVar16[0x15] = 0x20;
  *(undefined2 *)(puVar16 + 0xf) = uVar5;
  *(undefined2 *)(puVar16 + 0x13) = uVar6;
  *(undefined2 *)(puVar16 + 0x11) = uVar7;
  uVar3 = *(uint *)(param_1 + 0x40);
  uVar11 = (ulong)uVar3;
  puVar9 = puVar16 + 0x16;
  if ((int)uVar3 < 0) {
LAB_004538f4:
    auVar17._8_8_ = puVar9;
    auVar17._0_8_ = uVar11;
    if (-10 < (int)uVar11) goto LAB_004538fc;
LAB_00453908:
    if (-100 < auVar17._0_4_) goto LAB_00453910;
LAB_0045391c:
    if (-1000 < auVar17._0_4_) goto LAB_00453924;
LAB_00453934:
    uVar12 = auVar17._0_8_;
    if (-10000 < auVar17._0_4_) goto LAB_00453940;
LAB_00453954:
    if (-100000 < (int)uVar12) goto LAB_00453964;
  }
  else {
    if ((int)uVar3 < 10) {
      puVar16[0x16] = 0x20;
      uVar11 = (ulong)*(uint *)(param_1 + 0x40);
      puVar9 = puVar16 + 0x17;
      goto LAB_004538f4;
    }
LAB_004538fc:
    auVar17._8_8_ = puVar9;
    auVar17._0_8_ = uVar11;
    if ((int)uVar11 < 100) {
      auVar17 = FUN_00453ef8(uVar11,puVar9);
      goto LAB_00453908;
    }
LAB_00453910:
    if (auVar17._0_4_ < 1000) {
      auVar17 = FUN_00453ef8(auVar17._0_8_,auVar17._8_8_);
      goto LAB_0045391c;
    }
LAB_00453924:
    if (auVar17._0_4_ < 10000) {
      auVar17 = FUN_00453ef8(auVar17._0_8_,auVar17._8_8_);
      goto LAB_00453934;
    }
LAB_00453940:
    uVar12 = auVar17._0_8_;
    if (auVar17._0_4_ < 100000) {
      uVar12 = FUN_00453ef8(uVar12,auVar17._8_8_);
      goto LAB_00453954;
    }
LAB_00453964:
    if ((int)uVar12 < 1000000) {
      FUN_00453ef8();
    }
  }
  puVar9 = (undefined1 *)FUN_00463710();
  *puVar9 = 0x20;
  lVar10 = *param_2;
  *param_2 = (long)(puVar9 + 1);
  lVar10 = (long)(puVar9 + 1) - lVar10;
  uVar11 = param_2[1] - lVar10;
LAB_00453994:
  param_2[1] = uVar11;
  pauVar1 = (undefined1 (*) [16])(param_1 + 0x10);
  local_98.tm_sec = *(int *)((long)pauVar1 + 0);
  local_98.tm_min = *(int *)((long)pauVar1 + 4);
  local_98._8_8_ = *(ulong *)(param_1 + 0x18);
  auVar17 = *pauVar1;
  if (uVar11 < (ulong)local_98._8_8_) {
    auVar17 = FUN_00230e1c(&local_98,0,uVar11);
  }
  local_98._8_8_ = auVar17._8_8_;
  local_98._0_8_ = auVar17._0_8_;
  memcpy((void *)*param_2,(void *)local_98._0_8_,local_98._8_8_);
  local_98._0_16_ = auVar17;
  uVar12 = local_98._8_8_;
  lVar15 = param_2[1];
  puVar9 = (undefined1 *)(*param_2 + local_98._8_8_);
  *param_2 = (long)puVar9;
  param_2[1] = lVar15 - local_98._8_8_;
  if ((ulong)(lVar15 - local_98._8_8_) < 0xe) {
    lVar14 = 0;
    lVar15 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    *puVar9 = 0x3a;
    puVar13 = (undefined2 *)FUN_00463710(uVar4,puVar9 + 1);
    *puVar13 = 0x205d;
    lVar15 = *param_2;
    *param_2 = (long)(puVar13 + 1);
    lVar15 = (long)(puVar13 + 1) - lVar15;
    lVar14 = param_2[1] - lVar15;
  }
  param_2[1] = lVar14;
  return uVar12 + lVar10 + lVar15;
}

