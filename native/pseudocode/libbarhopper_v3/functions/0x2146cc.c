// rea decompile_all
// name: FUN_002146cc
// address: 0x2146cc
// body: available
// range: 0x2146cc-0x214a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002146cc(char *param_1,undefined8 param_2,undefined1 (*param_3) [16])

{
  uint uVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  undefined8 uVar9;
  char *pcVar10;
  ulong uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined1 auVar16 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [3];
  char local_8d;
  undefined4 local_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  int local_74;
  uint local_70;
  uint local_6c;
  int local_68;
  
  cVar12 = *param_1;
  if (cVar12 == '\0') {
    if (param_1[0x30] == '\0') goto LAB_00214730;
    uVar8 = (uint)(param_1[0x31] != '\0');
  }
  else if (((cVar12 == '\x02') && (param_1[0x30] == '\0')) && (param_1[0x31] == '\0')) {
    uVar8 = 1;
  }
  else {
LAB_00214730:
    uVar8 = 0;
  }
  cVar3 = param_1[0x31];
  if (cVar12 == '\0') {
    uVar13 = (uint)(param_1[0x30] != '\0');
  }
  else {
    uVar13 = 0;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  FUN_00214d84(auStack_90,param_1,param_2,param_3);
  if (param_1[0x30] != param_1[0x31]) {
    auVar16._4_4_ = iStack_84;
    auVar16._0_4_ = local_88;
    auVar16._8_4_ = uStack_80;
    auVar16._12_4_ = iStack_7c;
    auVar16 = NEON_ext(auVar16,auVar16,8,1);
    uStack_80 = auVar16._8_4_;
    iStack_7c = auVar16._12_4_;
    local_88 = auVar16._0_4_;
    iStack_84 = auVar16._4_4_;
  }
  auVar16 = FUN_001f3c90(param_3,param_3[1] + 8);
  uVar11 = auVar16._0_8_;
  uVar1 = auVar16._0_4_;
  if (iVar2 != 1) {
    if (-1 < local_74) {
      cVar5 = param_1[0xc0];
      auVar16 = FUN_0021c378();
      *auVar16._0_8_ = cVar5;
      if ((uVar11 & 1) != 0) {
        return 1;
      }
    }
    if (((*param_1 != '\x01') && (((uVar1 ^ 1) & 1) == 0)) && (local_8d != '\0')) {
      return 1;
    }
  }
  bVar4 = param_1[0xc0];
  uVar1 = (uint)(cVar12 == '\0' && cVar3 != '\0');
  bVar6 = (local_70 & 1) != (uint)bVar4;
  uVar14 = (uint)bVar6;
  param_1[0xc0] = bVar6;
  if (iVar2 != 1) {
    if (iStack_84 < 0) {
      if (iStack_7c < 0) goto LAB_002148a0;
    }
    else if (-1 < iStack_7c) {
      uVar9 = FUN_0021534c(param_1 + 0x98,&local_88);
      *(bool *)uVar9 = bVar6;
      cVar12 = param_1[0xc0];
      pcVar10 = (char *)FUN_0021534c(param_1 + 0x98,&uStack_80);
      *pcVar10 = cVar12;
      uVar14 = (uint)(byte)param_1[0xc0];
    }
    bVar6 = (local_6c & 1) == uVar14;
    goto LAB_00214a68;
  }
  if (iStack_84 < 0) {
LAB_002148a0:
    if ((uVar11 & 1) != 0) {
      bVar15 = false;
      goto LAB_002148a8;
    }
    if (iStack_7c < 0) {
      bVar15 = false;
      goto LAB_00214990;
    }
    auVar16 = FUN_0021c344();
    if ((auVar16._0_8_ & 1) == 0) {
      bVar15 = false;
      param_1[0xc0] = (char)uVar8;
      uVar14 = uVar8;
      goto LAB_00214978;
    }
    if ((uVar8 | uVar1) == 1) {
      auVar16 = FUN_0021c3ac();
      uVar14 = (uint)(*auVar16._0_8_ == '\0');
    }
    else {
      uVar14 = 0;
    }
    bVar15 = false;
LAB_00214974:
    param_1[0xc0] = (char)uVar14;
LAB_00214978:
    if (uVar14 != bVar6) {
      local_6c = local_6c + 1;
    }
  }
  else {
    bVar15 = (local_70 & 1) != (uint)bVar4 && -1 < iStack_7c;
    if ((uVar11 & 1) == 0) {
      auVar16 = FUN_0021c344();
      if ((auVar16._0_8_ & 1) != 0) {
        if (uVar8 != 0 || uVar1 != 0) goto LAB_0021492c;
        if (iStack_7c < 0) {
          cVar12 = '\x01';
        }
        else {
          cVar12 = param_1[0xc0];
        }
        auVar16 = FUN_0021c3ac();
        bVar7 = cVar12 == *auVar16._0_8_;
        goto LAB_00214970;
      }
      if (uVar13 != 0 || (uVar8 != 0 || iStack_7c < 0)) goto LAB_0021492c;
      uVar14 = (uint)(byte)param_1[0xc0];
      goto LAB_00214978;
    }
LAB_002148a8:
    if (-1 < local_74) {
      if (uVar8 != 0 || uVar1 != 0) {
LAB_0021492c:
        uVar14 = 1;
        goto LAB_00214974;
      }
      auVar16 = FUN_0021c378();
      bVar7 = (uint)*auVar16._0_8_ == (uint)bVar6;
LAB_00214970:
      uVar14 = (uint)bVar7;
      goto LAB_00214974;
    }
    if ((local_8d != '\0') && (*param_1 != '\x01')) {
      uVar14 = uVar8 | uVar1;
      goto LAB_00214974;
    }
  }
LAB_00214990:
  if (((((iVar2 == 1) && (uVar14 == 0)) && (local_8d != '\0')) &&
      ((uVar8 != 0 || ((uVar13 != 0 && (-1 < local_74)))))) &&
     (uVar11 = FUN_0021c434(auVar16._0_8_,auVar16._8_8_,2), (uVar11 & 1) == 0)) {
    return 0;
  }
  if ((((uVar8 | uVar13) == 1) && (-1 < iStack_7c)) &&
     (uVar8 = FUN_0021c344(), !bVar15 && (uVar8 & 1) == 0)) {
    local_b0 = *(undefined8 *)(param_3[2] + 8);
    local_c0 = *(undefined8 *)(param_3[1] + 8);
    uStack_b8 = *(undefined8 *)param_3[2];
    local_98 = *(undefined8 *)param_3[1];
    uStack_a0 = SUB168(*param_3,8);
    local_a8 = SUB168(*param_3,0);
    uVar11 = FUN_00215180(param_1,CONCAT44(iStack_7c,uStack_80),&local_c0,2,0);
    if ((uVar11 & 1) == 0) {
      return 0;
    }
  }
  if ((param_1[0xc0] == '\0') && (local_68 < 1)) {
    uVar8 = 0;
  }
  else {
    uVar11 = FUN_00215180(param_1,param_2,param_3,2);
    if ((uVar11 & 1) == 0) {
      return 0;
    }
    uVar8 = (uint)(byte)param_1[0xc0];
  }
  bVar6 = (local_6c & 1) == uVar8;
LAB_00214a68:
  param_1[0xc0] = !bVar6;
  return 1;
}

