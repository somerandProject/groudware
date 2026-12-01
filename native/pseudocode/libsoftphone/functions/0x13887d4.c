// rea decompile_all
// name: FUN_013887d4
// address: 0x13887d4
// body: available
// range: 0x13887d4-0x1389783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138977c to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1389780 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013887d4(long *param_1)

{
  byte bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte **ppbVar15;
  byte **ppbVar16;
  long lVar17;
  char *pcVar18;
  uint uVar19;
  ulong uVar20;
  char *pcVar21;
  ulong uVar22;
  void *pvVar23;
  byte *local_58;
  undefined1 local_50 [16];
  byte *local_40;
  long local_38;
  
  auVar3._8_8_ = local_50._8_8_;
  auVar3._0_8_ = local_50._0_8_;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pbVar14 = (byte *)*param_1;
  pbVar12 = (byte *)param_1[1];
  local_58 = (byte *)0x0;
  uVar22 = (long)pbVar12 - (long)pbVar14;
  if (pbVar12 == pbVar14) {
code_r0x01388ea0:
    pbVar12 = (byte *)FUN_013994b8(param_1);
    auVar4._8_8_ = local_50._8_8_;
    auVar4._0_8_ = local_50._0_8_;
    goto LAB_01388ea8;
  }
  bVar1 = *pbVar14;
  switch(bVar1) {
  case 0x41:
    if (pbVar14 != pbVar12) {
      pbVar13 = pbVar14 + 1;
      local_40 = (byte *)0x0;
      *param_1 = (long)pbVar13;
      if (pbVar12 == pbVar13) {
LAB_013894d4:
        pbVar13 = (byte *)FUN_0138c668(param_1);
        auVar4._8_8_ = local_50._8_8_;
        auVar4._0_8_ = local_50._0_8_;
        pbVar12 = (byte *)0x0;
        if (pbVar13 == (byte *)0x0) goto LAB_01388ea8;
        pcVar21 = (char *)*param_1;
        if ((pcVar21 == (char *)param_1[1]) || (local_50 = auVar4, *pcVar21 != '_'))
        goto LAB_01389568;
        pbVar14 = (byte *)(pcVar21 + 1);
        local_40 = pbVar13;
      }
      else if (*pbVar13 - 0x3a < 0xfffffff6) {
        if (*pbVar13 != 0x5f) goto LAB_013894d4;
        pbVar14 = pbVar14 + 2;
      }
      else {
        local_50 = FUN_01388694(param_1,0);
        local_40 = (byte *)FUN_0139a370(param_1,local_50);
        pcVar21 = (char *)*param_1;
        if ((pcVar21 == (char *)param_1[1]) || (*pcVar21 != '_')) goto LAB_01389568;
        pbVar14 = (byte *)(pcVar21 + 1);
      }
      *param_1 = (long)pbVar14;
      pbVar14 = (byte *)FUN_013887d4(param_1);
      auVar4._8_8_ = local_50._8_8_;
      auVar4._0_8_ = pbVar14;
      pbVar12 = (byte *)0x0;
      if (pbVar14 != (byte *)0x0) {
        local_50._0_8_ = pbVar14;
        pbVar12 = (byte *)FUN_0139a7a0(param_1,local_50,&local_40);
        auVar4._8_8_ = local_50._8_8_;
        auVar4._0_8_ = local_50._0_8_;
      }
      goto LAB_01388ea8;
    }
    goto LAB_01389568;
  default:
    goto code_r0x01388ea0;
  case 0x43:
    *param_1 = (long)(pbVar14 + 1);
    local_50._0_8_ = FUN_013887d4(param_1);
    pbVar12 = (byte *)0x0;
    if ((byte *)local_50._0_8_ == (byte *)0x0) goto code_r0x01389440;
    local_58 = (byte *)FUN_01399744(param_1,local_50);
    goto LAB_01388eb0;
  case 0x44:
    if (uVar22 < 2) {
LAB_01389608:
      pbVar12 = (byte *)0x0;
      goto code_r0x01389440;
    }
    pbVar12 = (byte *)0x0;
    switch(pbVar14[1]) {
    case 0x4f:
    case 0x6f:
    case 0x77:
    case 0x78:
      goto code_r0x01388dd4;
    case 0x54:
    case 0x74:
      pbVar12 = (byte *)FUN_0138bc50(param_1);
      auVar4._8_8_ = local_50._8_8_;
      auVar4._0_8_ = local_50._0_8_;
      goto LAB_01388ea8;
    case 0x61:
      *param_1 = (long)(pbVar14 + 2);
      pbVar12 = (byte *)FUN_0138c364(param_1,&DAT_002819e6);
      break;
    case 99:
      pcVar21 = "decltype(auto)";
      goto LAB_013896ec;
    case 100:
      pcVar21 = "decimal64";
      goto LAB_013896b8;
    case 0x65:
      *param_1 = (long)(pbVar14 + 2);
      pbVar12 = (byte *)FUN_013955e0(param_1,"decimal128");
      break;
    case 0x66:
      pcVar21 = "decimal32";
      goto LAB_013896b8;
    case 0x68:
      pcVar21 = "decimal16";
LAB_013896b8:
      *param_1 = (long)(pbVar14 + 2);
      pbVar12 = (byte *)FUN_0139567c(param_1,pcVar21);
      break;
    case 0x69:
      pcVar21 = "char32_t";
      goto LAB_0138973c;
    case 0x6e:
      pcVar21 = "std::nullptr_t";
LAB_013896ec:
      *param_1 = (long)(pbVar14 + 2);
      pbVar12 = (byte *)FUN_01395970(param_1,pcVar21);
      break;
    case 0x70:
      *param_1 = (long)(pbVar14 + 2);
      local_50._0_8_ = FUN_013887d4(param_1);
      pbVar12 = (byte *)0x0;
      if ((byte *)local_50._0_8_ == (byte *)0x0) break;
      local_58 = (byte *)FUN_0138febc(param_1,local_50);
      goto LAB_01388eb0;
    case 0x73:
      pcVar21 = "char16_t";
LAB_0138973c:
      *param_1 = (long)(pbVar14 + 2);
      pbVar12 = (byte *)FUN_01399158(param_1,pcVar21);
      break;
    case 0x75:
      *param_1 = (long)(pbVar14 + 2);
      pbVar12 = (byte *)FUN_013906b0(param_1,"char8_t");
      break;
    case 0x76:
      pbVar12 = (byte *)FUN_013991f4(param_1);
      auVar4._8_8_ = local_50._8_8_;
      auVar4._0_8_ = local_50._0_8_;
      goto LAB_01388ea8;
    }
    goto code_r0x01389440;
  case 0x46:
    goto code_r0x01388dd4;
  case 0x47:
    *param_1 = (long)(pbVar14 + 1);
    local_50._0_8_ = FUN_013887d4(param_1);
    pbVar12 = (byte *)0x0;
    if ((byte *)local_50._0_8_ == (byte *)0x0) goto code_r0x01389440;
    local_58 = (byte *)FUN_013997e4(param_1,local_50);
    goto LAB_01388eb0;
  case 0x4b:
  case 0x56:
  case 0x72:
    uVar20 = (ulong)(bVar1 == 0x72);
    if (uVar20 < uVar22) {
      uVar19 = 1;
      if (bVar1 == 0x72) {
        uVar19 = 2;
      }
      if (pbVar14[uVar20] != 0x56) {
        uVar19 = (uint)(bVar1 == 0x72);
      }
      uVar20 = (ulong)uVar19;
    }
    if (uVar20 < uVar22) {
      uVar19 = (uint)uVar20;
      if (pbVar14[uVar20] == 0x4b) {
        uVar19 = uVar19 + 1;
      }
      uVar20 = (ulong)uVar19;
    }
    if ((uVar22 <= uVar20) ||
       ((pbVar14[uVar20] != 0x46 &&
        (((pbVar14[uVar20] != 0x44 || (uVar22 <= uVar20 + 1)) ||
         ((0x29 < pbVar14[uVar20 + 1] - 0x4f ||
          ((1L << ((ulong)(pbVar14[uVar20 + 1] - 0x4f) & 0x3f) & 0x30100000001U) == 0))))))))
    goto code_r0x013888d4;
    goto code_r0x01388dd4;
  case 0x4d:
    local_50 = auVar3;
    if (pbVar14 != pbVar12) {
      *param_1 = (long)(pbVar14 + 1);
      local_50._0_8_ = FUN_013887d4(param_1);
      auVar4._8_8_ = local_50._8_8_;
      auVar4._0_8_ = local_50._0_8_;
      pbVar12 = (byte *)0x0;
      if ((byte *)local_50._0_8_ != (byte *)0x0) {
        local_40 = (byte *)FUN_013887d4(param_1);
        auVar4._8_8_ = local_50._8_8_;
        auVar4._0_8_ = local_50._0_8_;
        pbVar12 = (byte *)0x0;
        if (local_40 != (byte *)0x0) {
          pbVar12 = (byte *)FUN_0139a9f8(param_1,local_50,&local_40);
          auVar4._8_8_ = local_50._8_8_;
          auVar4._0_8_ = local_50._0_8_;
        }
      }
      goto LAB_01388ea8;
    }
LAB_01389568:
    pbVar12 = (byte *)0x0;
    auVar4 = local_50;
LAB_01388ea8:
    local_58 = pbVar12;
    local_50 = auVar4;
    if (pbVar12 == (byte *)0x0) goto code_r0x01389440;
    goto LAB_01388eb0;
  case 0x4f:
    *param_1 = (long)(pbVar14 + 1);
    local_50._0_8_ = FUN_013887d4(param_1);
    pbVar12 = (byte *)0x0;
    if ((byte *)local_50._0_8_ == (byte *)0x0) goto code_r0x01389440;
    local_40 = (byte *)CONCAT44(local_40._4_4_,1);
    goto LAB_01389348;
  case 0x50:
    *param_1 = (long)(pbVar14 + 1);
    local_50._0_8_ = FUN_013887d4(param_1);
    pbVar12 = (byte *)0x0;
    if ((byte *)local_50._0_8_ == (byte *)0x0) goto code_r0x01389440;
    local_58 = (byte *)FUN_013995fc(param_1,local_50);
    goto LAB_01388eb0;
  case 0x52:
    *param_1 = (long)(pbVar14 + 1);
    local_50._0_8_ = FUN_013887d4(param_1);
    pbVar12 = (byte *)0x0;
    if ((byte *)local_50._0_8_ == (byte *)0x0) goto code_r0x01389440;
    local_40 = (byte *)((ulong)local_40 & 0xffffffff00000000);
LAB_01389348:
    local_58 = (byte *)FUN_01399698(param_1,local_50,&local_40);
    goto LAB_01388eb0;
  case 0x53:
    if (((uVar22 < 2) || (pbVar14[1] == 0)) || (pbVar14[1] == 0x74)) goto code_r0x01388ea0;
    pbVar12 = (byte *)FUN_0138b038(param_1);
    auVar10._8_8_ = local_50._8_8_;
    auVar10._0_8_ = pbVar12;
    auVar9._8_8_ = local_50._8_8_;
    auVar9._0_8_ = pbVar12;
    auVar8._8_8_ = local_50._8_8_;
    auVar8._0_8_ = pbVar12;
    local_50._0_8_ = pbVar12;
    if ((((pbVar12 == (byte *)0x0) || (local_50 = auVar8, (char)param_1[0x61] == '\0')) ||
        (local_50 = auVar9, (char *)param_1[1] == (char *)*param_1)) ||
       (local_50 = auVar10, *(char *)*param_1 != 'I')) goto code_r0x01389440;
    local_40 = (byte *)FUN_0138b3c8(param_1,0);
    pbVar12 = (byte *)0x0;
    if (local_40 == (byte *)0x0) goto code_r0x01389440;
    ppbVar15 = (byte **)local_50;
    ppbVar16 = &local_40;
LAB_013895bc:
    local_58 = (byte *)FUN_0138b844(param_1,ppbVar15,ppbVar16);
    goto LAB_01388eb0;
  case 0x54:
    if (((1 < uVar22) && (pbVar14[1] - 0x65 < 0x11)) &&
       ((1 << (ulong)(pbVar14[1] - 0x65 & 0x1f) & 0x14001U) != 0)) goto code_r0x01388ea0;
    pbVar12 = (byte *)FUN_0138b8dc(param_1);
    auVar7._8_8_ = local_50._8_8_;
    auVar7._0_8_ = local_50._0_8_;
    auVar6._8_8_ = local_50._8_8_;
    auVar6._0_8_ = local_50._0_8_;
    auVar5._8_8_ = local_50._8_8_;
    auVar5._0_8_ = local_50._0_8_;
    local_58 = pbVar12;
    local_50 = auVar7;
    if (pbVar12 == (byte *)0x0) goto code_r0x01389440;
    local_50 = auVar5;
    if ((((char)param_1[0x61] != '\0') &&
        (local_50 = auVar6, (char *)param_1[1] != (char *)*param_1)) &&
       (local_50 = auVar7, *(char *)*param_1 == 'I')) {
      local_50._0_8_ = FUN_0138b3c8(param_1,0);
      pbVar12 = (byte *)0x0;
      if ((byte *)local_50._0_8_ == (byte *)0x0) goto code_r0x01389440;
      ppbVar15 = &local_58;
      ppbVar16 = (byte **)local_50;
      goto LAB_013895bc;
    }
    goto LAB_01388eb0;
  case 0x55:
code_r0x013888d4:
    pbVar12 = (byte *)FUN_01398d98(param_1);
    auVar4._8_8_ = local_50._8_8_;
    auVar4._0_8_ = local_50._0_8_;
    goto LAB_01388ea8;
  case 0x61:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) {
LAB_0138977c:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "signed char";
    pcVar21 = "";
    break;
  case 0x62:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "bool";
    goto LAB_01389430;
  case 99:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "char";
    goto LAB_01389430;
  case 100:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "double";
    pcVar21 = "";
    break;
  case 0x65:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "long double";
    pcVar21 = "";
    break;
  case 0x66:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "float";
    pcVar21 = "";
    break;
  case 0x67:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "__float128";
    pcVar21 = "";
    break;
  case 0x68:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "unsigned char";
    pcVar21 = "";
    break;
  case 0x69:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "int";
    pcVar21 = "";
    break;
  case 0x6a:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "unsigned int";
    pcVar21 = "";
    break;
  case 0x6c:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "long";
    goto LAB_01389430;
  case 0x6d:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "unsigned long";
    pcVar21 = "";
    break;
  case 0x6e:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "__int128";
    pcVar21 = "";
    break;
  case 0x6f:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "unsigned __int128";
    pcVar21 = "";
    break;
  case 0x73:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "short";
    pcVar21 = "";
    break;
  case 0x74:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "unsigned short";
    pcVar21 = "";
    break;
  case 0x75:
    pbVar13 = pbVar14 + 1;
    *param_1 = (long)pbVar13;
    if ((pbVar12 == pbVar13) || (*pbVar13 - 0x3a < 0xfffffff6)) {
LAB_013895e0:
      local_50._8_8_ = (byte *)0x0;
      local_50._0_8_ = (byte *)0x0;
    }
    else {
      uVar22 = 0;
      local_50._0_8_ = pbVar14 + 1;
      pbVar14 = pbVar14 + 2;
      do {
        pbVar13 = pbVar14;
        *param_1 = (long)pbVar13;
        uVar22 = ((ulong)pbVar13[-1] + uVar22 * 10) - 0x30;
        if (pbVar13 == pbVar12) {
          local_50._0_8_ = pbVar12;
          pbVar13 = pbVar12;
          goto LAB_013895d4;
        }
        local_50._0_8_ = local_50._0_8_ + 1;
        pbVar14 = pbVar13 + 1;
      } while (*pbVar13 - 0x30 < 10);
LAB_013895d4:
      if ((ulong)((long)pbVar12 - local_50._0_8_) < uVar22) goto LAB_013895e0;
      local_50._8_8_ = pbVar13 + uVar22;
      *param_1 = local_50._8_8_;
    }
    if (local_50._0_8_ == local_50._8_8_) goto LAB_01389608;
    local_58 = (byte *)FUN_013949b0(param_1,local_50);
LAB_01388eb0:
    FUN_0138a3f8(param_1 + 0x25,&local_58);
    pbVar12 = local_58;
    goto code_r0x01389440;
  case 0x76:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = (char *)((long)&DAT_002bc31a + 1);
LAB_01389430:
    pcVar21 = pcVar18 + 4;
    break;
  case 0x77:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "wchar_t";
    pcVar21 = "";
    break;
  case 0x78:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "long long";
    pcVar21 = "";
    break;
  case 0x79:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "unsigned long long";
    pcVar21 = "";
    break;
  case 0x7a:
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar14 + 1);
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar11 = pvVar23;
    if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
      puVar11 = malloc(0x1000);
      if (puVar11 == (void *)0x0) goto LAB_0138977c;
      lVar17 = 0;
      *puVar11 = pvVar23;
      puVar11[1] = 0;
      param_1[0x266] = (long)puVar11;
    }
    *(long *)((long)puVar11 + 8) = lVar17 + 0x20;
    pbVar12 = (byte *)((long)puVar11 + lVar17 + 0x10);
    *(undefined ***)pbVar12 = &PTR_LAB_01403190;
    pcVar18 = "...";
    pcVar21 = "";
  }
  pbVar12[8] = 7;
  pbVar12[9] = 1;
  pbVar12[10] = 1;
  pbVar12[0xb] = 1;
  *(char **)(pbVar12 + 0x10) = pcVar18;
  *(char **)(pbVar12 + 0x18) = pcVar21;
code_r0x01389440:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pbVar12);
  }
  return;
code_r0x01388dd4:
  pbVar12 = (byte *)FUN_013988b8(param_1);
  auVar4._8_8_ = local_50._8_8_;
  auVar4._0_8_ = local_50._0_8_;
  goto LAB_01388ea8;
}

