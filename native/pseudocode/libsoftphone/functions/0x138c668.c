// rea decompile_all
// name: FUN_0138c668
// address: 0x138c668
// body: available
// range: 0x138c668-0x138d62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138d628 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0138c668(long *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined *puVar20;
  char *pcVar21;
  undefined *puVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long local_60;
  undefined1 local_58 [16];
  ulong local_48;
  undefined1 local_3c [4];
  long local_38;
  
  auVar18._8_8_ = local_58._8_8_;
  auVar18._0_8_ = local_58._0_8_;
  auVar17._8_8_ = local_58._8_8_;
  auVar17._0_8_ = local_58._0_8_;
  auVar16._8_8_ = local_58._8_8_;
  auVar16._0_8_ = local_58._0_8_;
  auVar15._8_8_ = local_58._8_8_;
  auVar15._0_8_ = local_58._0_8_;
  auVar14._8_8_ = local_58._8_8_;
  auVar14._0_8_ = local_58._0_8_;
  auVar13._8_8_ = local_58._8_8_;
  auVar13._0_8_ = local_58._0_8_;
  auVar12._8_8_ = local_58._8_8_;
  auVar12._0_8_ = local_58._0_8_;
  auVar11._8_8_ = local_58._8_8_;
  auVar11._0_8_ = local_58._0_8_;
  auVar10._8_8_ = local_58._8_8_;
  auVar10._0_8_ = local_58._0_8_;
  auVar9._8_8_ = local_58._8_8_;
  auVar9._0_8_ = local_58._0_8_;
  auVar8._8_8_ = local_58._8_8_;
  auVar8._0_8_ = local_58._0_8_;
  auVar7._8_8_ = local_58._8_8_;
  auVar7._0_8_ = local_58._0_8_;
  auVar6._8_8_ = local_58._8_8_;
  auVar6._0_8_ = local_58._0_8_;
  auVar5._8_8_ = local_58._8_8_;
  auVar5._0_8_ = local_58._0_8_;
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  pcVar21 = (char *)*param_1;
  pcVar2 = (char *)param_1[1];
  uVar23 = (long)pcVar2 - (long)pcVar21;
  if (uVar23 < 2) goto LAB_0138c69c;
  cVar3 = *pcVar21;
  if ((cVar3 == 'g') && (pcVar21[1] == 's')) {
    pcVar21 = pcVar21 + 2;
    uVar23 = (long)pcVar2 - (long)pcVar21;
    *param_1 = (long)pcVar21;
    local_3c[0] = 1;
    if (uVar23 < 2) goto LAB_0138c69c;
    cVar3 = *pcVar21;
  }
  else {
    local_3c[0] = 0;
  }
  switch(cVar3) {
  case '1':
  case '2':
  case '3':
  case '4':
  case '5':
  case '6':
  case '7':
  case '8':
  case '9':
code_r0x0138c738:
    uVar19 = FUN_0138ee4c(param_1);
    auVar8._8_8_ = local_58._8_8_;
    auVar8._0_8_ = local_58._0_8_;
    break;
  default:
    uVar19 = 0;
    auVar8 = auVar6;
    if ((uVar23 < 0xb) || (auVar8 = auVar7, cVar3 != 'u')) break;
    if ((pcVar21[1] == '8') && (pcVar21[2] == '_')) {
      if (((((pcVar21[3] == '_') && (pcVar21[4] == 'u')) && (pcVar21[5] == 'u')) &&
          ((pcVar21[6] == 'i' && (pcVar21[7] == 'd')))) &&
         ((pcVar21[8] == 'o' && ((pcVar21[9] == 'f' && (pcVar21[10] == 't')))))) {
        *param_1 = (long)(pcVar21 + 0xb);
        local_58._0_8_ = FUN_013887d4(param_1);
      }
      else {
        if ((((pcVar21[3] != '_') ||
             (((pcVar21[4] != 'u' || (pcVar21[5] != 'u')) || (pcVar21[6] != 'i')))) ||
            (((pcVar21[7] != 'd' || (pcVar21[8] != 'o')) || (pcVar21[9] != 'f')))) ||
           (pcVar21[10] != 'z')) goto LAB_0138c69c;
        *param_1 = (long)(pcVar21 + 0xb);
        local_58._0_8_ = FUN_0138c668(param_1);
      }
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ != 0) {
        uVar19 = FUN_0139039c(param_1,local_58);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
      }
      break;
    }
    goto LAB_0138c69c;
  case 'L':
    uVar19 = FUN_0138d6e4(param_1);
    auVar8._8_8_ = local_58._8_8_;
    auVar8._0_8_ = local_58._0_8_;
    break;
  case 'T':
    uVar19 = FUN_0138b8dc(param_1);
    auVar8._8_8_ = local_58._8_8_;
    auVar8._0_8_ = local_58._0_8_;
    break;
  case 'a':
    uVar19 = 0;
    auVar8 = auVar18;
    switch(pcVar21[1]) {
    case 'N':
      puVar20 = &UNK_0028fb5d;
      break;
    default:
      goto code_r0x0138c6a4;
    case 'S':
      puVar20 = &DAT_0029ee07;
      goto LAB_0138d50c;
    case 'a':
      puVar20 = &DAT_002b8f58;
      break;
    case 'd':
      puVar20 = &DAT_002ba3b1;
      goto LAB_0138d428;
    case 'n':
      puVar20 = &DAT_002ba3b1;
LAB_0138d50c:
      puVar22 = puVar20 + 1;
      *param_1 = (long)(pcVar21 + 2);
      goto LAB_0138d514;
    case 't':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_013887d4(param_1);
      goto LAB_0138d1ec;
    case 'z':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_0138c668(param_1);
LAB_0138d1ec:
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ != 0) {
        uVar19 = FUN_0138d62c(param_1,"alignof (",local_58);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
      }
      goto code_r0x0138c6a4;
    }
    goto LAB_0138d18c;
  case 'c':
    uVar19 = 0;
    auVar8 = auVar17;
    switch(pcVar21[1]) {
    case 'c':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_013887d4(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ != 0) {
        local_48 = FUN_0138c668(param_1);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
        uVar19 = 0;
        if (local_48 != 0) {
          uVar19 = FUN_0138e940(param_1,local_58,&local_48);
          auVar8._8_8_ = local_58._8_8_;
          auVar8._0_8_ = local_58._0_8_;
        }
      }
      break;
    case 'l':
      *param_1 = (long)(pcVar21 + 2);
      local_48 = FUN_0138c668(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_48 != 0) {
        lVar24 = param_1[2];
        lVar25 = param_1[3];
        while ((pcVar21 = (char *)*param_1, pcVar21 == (char *)param_1[1] || (*pcVar21 != 'E'))) {
          local_58._0_8_ = FUN_0138c668(param_1);
          auVar8._8_8_ = local_58._8_8_;
          auVar8._0_8_ = local_58._0_8_;
          uVar19 = 0;
          if (local_58._0_8_ == 0) goto code_r0x0138c6a4;
          FUN_0138a3f8(param_1 + 2,local_58);
        }
        lVar24 = (lVar25 - lVar24 >> 3) * 8;
        *param_1 = (long)(pcVar21 + 1);
        local_58 = FUN_0139408c(param_1,param_1[2] + lVar24,param_1[3]);
        param_1[3] = param_1[2] + lVar24;
        uVar19 = FUN_0138e9e8(param_1,&local_48,local_58);
        auVar8 = local_58;
      }
      break;
    case 'm':
      puVar20 = &DAT_0028a274;
      goto LAB_0138d50c;
    case 'o':
      puVar20 = &DAT_002bc2b6;
      goto LAB_0138d428;
    case 'v':
      uVar19 = FUN_0138ea84(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
    }
    break;
  case 'd':
    uVar19 = 0;
    auVar8 = auVar16;
    switch(pcVar21[1]) {
    case 'V':
      puVar20 = &UNK_002809f9;
      goto LAB_0138d18c;
    case 'a':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_0138c668(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ == 0) break;
      local_48 = CONCAT71(local_48._1_7_,1);
      goto LAB_0138d45c;
    case 'c':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_013887d4(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ != 0) {
        local_48 = FUN_0138c668(param_1);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
        uVar19 = 0;
        if (local_48 != 0) {
          uVar19 = FUN_0138eda4(param_1,local_58,&local_48);
          auVar8._8_8_ = local_58._8_8_;
          auVar8._0_8_ = local_58._0_8_;
        }
      }
      break;
    case 'e':
      puVar20 = &DAT_002874cf;
      goto LAB_0138d428;
    case 'l':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_0138c668(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ == 0) break;
      local_48 = local_48 & 0xffffffffffffff00;
LAB_0138d45c:
      uVar19 = FUN_0138ecf4(param_1,local_58,local_3c,&local_48);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      break;
    case 'n':
      goto code_r0x0138c738;
    case 's':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_0138c668(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ == 0) break;
      local_48 = FUN_0138c668(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_48 == 0) break;
      puVar20 = &DAT_0029b1be;
LAB_0138d4a8:
      uVar19 = FUN_0138f390(param_1,local_58,puVar20,&local_48);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      break;
    case 't':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_0138c668(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ != 0) {
        local_48 = FUN_0138c668(param_1);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
        uVar19 = 0;
        if (local_48 != 0) {
          uVar19 = FUN_0138f448(param_1,local_58,&local_48);
          auVar8._8_8_ = local_58._8_8_;
          auVar8._0_8_ = local_58._0_8_;
        }
      }
      break;
    case 'v':
      puVar20 = &DAT_0027266e;
      goto LAB_0138d50c;
    }
    break;
  case 'e':
    cVar3 = pcVar21[1];
    if (cVar3 == 'O') {
      puVar20 = &UNK_0029832f;
    }
    else {
      if (cVar3 != 'q') {
        if (cVar3 == 'o') {
          puVar20 = &DAT_002a4136;
          goto LAB_0138d50c;
        }
        goto LAB_0138c69c;
      }
      puVar20 = &DAT_002977c7;
    }
    goto LAB_0138d18c;
  case 'f':
    if ((pcVar21[1] == 'p') ||
       (((pcVar21[1] == 'L' && (2 < uVar23)) && (0xfffffff5 < (byte)pcVar21[2] - 0x3a)))) {
      uVar19 = FUN_0138e030(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
    }
    else {
      uVar19 = FUN_0138e314(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
    }
    break;
  case 'g':
    if (pcVar21[1] == 't') {
      puVar20 = &DAT_002966ee;
      goto LAB_0138d50c;
    }
    if (pcVar21[1] == 'e') {
      puVar20 = &DAT_00270f6a;
      goto LAB_0138d18c;
    }
    goto LAB_0138c69c;
  case 'i':
    if (pcVar21[1] == 'l') {
      lVar25 = param_1[3];
      pcVar21 = pcVar21 + 2;
      lVar24 = param_1[2];
      *param_1 = (long)pcVar21;
      if (pcVar21 == pcVar2) goto LAB_0138cd00;
      while (*pcVar21 != 'E') {
LAB_0138cd00:
        do {
          local_58._0_8_ = FUN_0138f588(param_1);
          auVar8._8_8_ = local_58._8_8_;
          auVar8._0_8_ = local_58._0_8_;
          uVar19 = 0;
          if (local_58._0_8_ == 0) goto code_r0x0138c6a4;
          FUN_0138a3f8(param_1 + 2,local_58);
          pcVar21 = (char *)*param_1;
        } while (pcVar21 == (char *)param_1[1]);
      }
      lVar24 = (lVar25 - lVar24 >> 3) * 8;
      *param_1 = (long)(pcVar21 + 1);
      local_58 = FUN_0139408c(param_1,param_1[2] + lVar24,param_1[3]);
      param_1[3] = param_1[2] + lVar24;
      uVar19 = FUN_0138f7bc(param_1,&local_48,local_58);
      auVar8 = local_58;
      break;
    }
    if (pcVar21[1] == 'x') {
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_0138c668(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ != 0) {
        local_48 = FUN_0138c668(param_1);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
        uVar19 = 0;
        if (local_48 != 0) {
          uVar19 = FUN_0138f4f0(param_1,local_58,&local_48);
          auVar8._8_8_ = local_58._8_8_;
          auVar8._0_8_ = local_58._0_8_;
        }
      }
      break;
    }
    goto LAB_0138c69c;
  case 'l':
    uVar19 = 0;
    auVar8 = auVar15;
    switch(pcVar21[1]) {
    case 'S':
      puVar20 = &UNK_002a7263;
LAB_0138d098:
      puVar22 = puVar20 + 3;
      *param_1 = (long)(pcVar21 + 2);
      goto LAB_0138d514;
    default:
      goto code_r0x0138c6a4;
    case 'e':
      puVar20 = &DAT_002b28d3;
      break;
    case 's':
      puVar20 = &DAT_002ac2c6;
      break;
    case 't':
      puVar20 = &DAT_0026e3d5;
      goto LAB_0138d50c;
    }
    goto LAB_0138d18c;
  case 'm':
    uVar19 = 0;
    auVar8 = auVar14;
    switch(pcVar21[1]) {
    case 'I':
      puVar20 = &UNK_002809fc;
      break;
    default:
      goto code_r0x0138c6a4;
    case 'L':
      puVar20 = &UNK_0028cbe3;
      break;
    case 'i':
      puVar20 = &DAT_00281d28;
      goto LAB_0138d50c;
    case 'l':
      puVar20 = &DAT_002874cf;
      goto LAB_0138d50c;
    case 'm':
      pcVar1 = pcVar21 + 2;
      *param_1 = (long)pcVar1;
      if ((pcVar1 == pcVar2) || (*pcVar1 != '_')) {
        local_58._0_8_ = FUN_0138c668(param_1);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
        uVar19 = 0;
        if (local_58._0_8_ == 0) goto code_r0x0138c6a4;
        puVar20 = &DAT_002c1a3d;
LAB_0138d538:
        uVar19 = FUN_0138f850(param_1,local_58,puVar20);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
        goto code_r0x0138c6a4;
      }
      puVar20 = &DAT_002c1a3d;
LAB_0138d0d0:
      puVar22 = puVar20 + 2;
      *param_1 = (long)(pcVar21 + 3);
      goto LAB_0138d430;
    }
    goto LAB_0138d18c;
  case 'n':
    uVar19 = 0;
    auVar8 = auVar13;
    switch(pcVar21[1]) {
    case 'a':
    case 'w':
      uVar19 = FUN_0138f8f8(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      break;
    case 'e':
      puVar20 = &UNK_002afe2b;
      goto LAB_0138d18c;
    case 'g':
      puVar20 = &DAT_00281d28;
      goto LAB_0138d428;
    case 't':
      puVar20 = &DAT_002950a5;
LAB_0138d428:
      *param_1 = (long)(pcVar21 + 2);
      puVar22 = puVar20 + 1;
LAB_0138d430:
      uVar19 = FUN_0138e898(param_1,puVar20,puVar22);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      break;
    case 'x':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_0138c668(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ != 0) {
        uVar19 = FUN_0138fc10(param_1,local_58);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
      }
    }
    break;
  case 'o':
    uVar19 = 0;
    auVar8 = auVar12;
    switch(pcVar21[1]) {
    case 'R':
      puVar20 = &UNK_002a4138;
      break;
    default:
      goto code_r0x0138c6a4;
    case 'n':
      goto code_r0x0138c738;
    case 'o':
      puVar20 = &UNK_002a15f0;
      break;
    case 'r':
      puVar20 = &DAT_002b6d2b;
      goto LAB_0138d50c;
    }
    goto LAB_0138d18c;
  case 'p':
    uVar19 = 0;
    auVar8 = auVar11;
    switch(pcVar21[1]) {
    case 'L':
      puVar20 = &UNK_0029e045;
      break;
    default:
      goto code_r0x0138c6a4;
    case 'l':
      puVar20 = &DAT_002a1f58;
      goto LAB_0138d50c;
    case 'm':
      puVar20 = &UNK_0028fb60;
      goto LAB_0138d098;
    case 'p':
      pcVar1 = pcVar21 + 2;
      *param_1 = (long)pcVar1;
      if ((pcVar1 == pcVar2) || (*pcVar1 != '_')) {
        local_58._0_8_ = FUN_0138c668(param_1);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
        uVar19 = 0;
        if (local_58._0_8_ == 0) goto code_r0x0138c6a4;
        puVar20 = &DAT_0026ec7f;
        goto LAB_0138d538;
      }
      puVar20 = &DAT_0026ec7f;
      goto LAB_0138d0d0;
    case 's':
      puVar20 = &DAT_002a1f58;
      goto LAB_0138d428;
    case 't':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_0138c668(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ == 0) goto code_r0x0138c6a4;
      local_48 = FUN_0138c668(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_48 == 0) goto code_r0x0138c6a4;
      puVar20 = &DAT_002a94f2;
      goto LAB_0138d4a8;
    }
    goto LAB_0138d18c;
  case 'q':
    if (pcVar21[1] == 'u') {
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_0138c668(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ != 0) {
        local_48 = FUN_0138c668(param_1);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
        uVar19 = 0;
        if (local_48 != 0) {
          local_60 = FUN_0138c668(param_1);
          auVar8._8_8_ = local_58._8_8_;
          auVar8._0_8_ = local_58._0_8_;
          uVar19 = 0;
          if (local_60 != 0) {
            uVar19 = FUN_0138fcc0(param_1,local_58,&local_48,&local_60);
            auVar8._8_8_ = local_58._8_8_;
            auVar8._0_8_ = local_58._0_8_;
          }
        }
      }
      break;
    }
LAB_0138c69c:
    uVar19 = 0;
    auVar8 = auVar5;
    break;
  case 'r':
    uVar19 = 0;
    auVar8 = auVar10;
    switch(pcVar21[1]) {
    case 'M':
      puVar20 = &UNK_002b31bd;
      break;
    default:
      goto code_r0x0138c6a4;
    case 'S':
      puVar20 = &DAT_0029e048;
      goto LAB_0138d098;
    case 'c':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_013887d4(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ != 0) {
        local_48 = FUN_0138c668(param_1);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
        uVar19 = 0;
        if (local_48 != 0) {
          uVar19 = FUN_0138fd6c(param_1,local_58,&local_48);
          auVar8._8_8_ = local_58._8_8_;
          auVar8._0_8_ = local_58._0_8_;
        }
      }
      goto code_r0x0138c6a4;
    case 'm':
      puVar20 = &DAT_002c9997;
      goto LAB_0138d50c;
    case 's':
      puVar20 = &DAT_002770d4;
    }
LAB_0138d18c:
    *param_1 = (long)(pcVar21 + 2);
    puVar22 = puVar20 + 2;
LAB_0138d514:
    uVar19 = FUN_0138e7e0(param_1,puVar20,puVar22);
    auVar8._8_8_ = local_58._8_8_;
    auVar8._0_8_ = local_58._0_8_;
    break;
  case 's':
    uVar19 = 0;
    auVar8 = auVar9;
    switch(pcVar21[1]) {
    case 'P':
      lVar25 = param_1[3];
      pcVar21 = pcVar21 + 2;
      lVar24 = param_1[2];
      *param_1 = (long)pcVar21;
      if (pcVar21 == pcVar2) goto LAB_0138cab8;
      while (*pcVar21 != 'E') {
LAB_0138cab8:
        do {
          local_58._0_8_ = FUN_0138a208(param_1);
          auVar8._8_8_ = local_58._8_8_;
          auVar8._0_8_ = local_58._0_8_;
          uVar19 = 0;
          if (local_58._0_8_ == 0) goto code_r0x0138c6a4;
          FUN_0138a3f8(param_1 + 2,local_58);
          pcVar21 = (char *)*param_1;
        } while (pcVar21 == (char *)param_1[1]);
      }
      lVar24 = (lVar25 - lVar24 >> 3) * 8;
      *param_1 = (long)(pcVar21 + 1);
      local_58 = FUN_0139408c(param_1,param_1[2] + lVar24,param_1[3]);
      param_1[3] = param_1[2] + lVar24;
      lVar24 = FUN_01390144(param_1,local_58);
      local_58._0_8_ = lVar24;
LAB_0138d618:
      uVar19 = FUN_01390094(param_1,local_58);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      break;
    case 'Z':
      pcVar21 = pcVar21 + 2;
      *param_1 = (long)pcVar21;
      if (pcVar2 != pcVar21) {
        if (*pcVar21 == 'f') {
          local_58._0_8_ = FUN_0138e030(param_1);
          auVar8._8_8_ = local_58._8_8_;
          auVar8._0_8_ = local_58._0_8_;
          uVar19 = 0;
          if (local_58._0_8_ == 0) break;
          goto LAB_0138d618;
        }
        if (*pcVar21 == 'T') {
          local_58._0_8_ = FUN_0138b8dc(param_1);
          auVar8._8_8_ = local_58._8_8_;
          auVar8._0_8_ = local_58._0_8_;
          uVar19 = 0;
          if (local_58._0_8_ != 0) {
            uVar19 = FUN_01390004(param_1,local_58);
            auVar8._8_8_ = local_58._8_8_;
            auVar8._0_8_ = local_58._0_8_;
          }
          break;
        }
      }
      goto LAB_0138c69c;
    case 'c':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_013887d4(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ != 0) {
        local_48 = FUN_0138c668(param_1);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
        uVar19 = 0;
        if (local_48 != 0) {
          uVar19 = FUN_0138fe14(param_1,local_58,&local_48);
          auVar8._8_8_ = local_58._8_8_;
          auVar8._0_8_ = local_58._0_8_;
        }
      }
      break;
    case 'p':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_0138c668(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ != 0) {
        uVar19 = FUN_0138febc(param_1,local_58);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
      }
      break;
    case 'r':
      goto code_r0x0138c738;
    case 't':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_013887d4(param_1);
      goto LAB_0138d2ec;
    case 'z':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_0138c668(param_1);
LAB_0138d2ec:
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ != 0) {
        pcVar21 = "sizeof (";
LAB_0138d2fc:
        uVar19 = FUN_0138ff4c(param_1,pcVar21,local_58);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
      }
    }
    break;
  case 't':
    uVar19 = 0;
    switch(pcVar21[1]) {
    case 'e':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_0138c668(param_1);
      goto LAB_0138cdc4;
    case 'i':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_013887d4(param_1);
LAB_0138cdc4:
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ == 0) break;
      pcVar21 = "typeid (";
      goto LAB_0138d2fc;
    case 'l':
      *param_1 = (long)(pcVar21 + 2);
      local_48 = FUN_013887d4(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_48 != 0) {
        lVar24 = param_1[2];
        lVar25 = param_1[3];
        while ((pcVar21 = (char *)*param_1, pcVar21 == (char *)param_1[1] || (*pcVar21 != 'E'))) {
          local_58._0_8_ = FUN_0138f588(param_1);
          auVar8._8_8_ = local_58._8_8_;
          auVar8._0_8_ = local_58._0_8_;
          uVar19 = 0;
          if (local_58._0_8_ == 0) goto code_r0x0138c6a4;
          FUN_0138a3f8(param_1 + 2,local_58);
        }
        lVar24 = (lVar25 - lVar24 >> 3) * 8;
        *param_1 = (long)(pcVar21 + 1);
        local_58 = FUN_0139408c(param_1,param_1[2] + lVar24,param_1[3]);
        param_1[3] = param_1[2] + lVar24;
        uVar19 = FUN_013901d4(param_1,&local_48,local_58);
        auVar8 = local_58;
      }
      break;
    case 'r':
      *param_1 = (long)(pcVar21 + 2);
      uVar19 = FUN_01390270(param_1,"throw");
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      break;
    case 'w':
      *param_1 = (long)(pcVar21 + 2);
      local_58._0_8_ = FUN_0138c668(param_1);
      auVar8._8_8_ = local_58._8_8_;
      auVar8._0_8_ = local_58._0_8_;
      uVar19 = 0;
      if (local_58._0_8_ != 0) {
        uVar19 = FUN_0139030c(param_1,local_58);
        auVar8._8_8_ = local_58._8_8_;
        auVar8._0_8_ = local_58._0_8_;
      }
    }
  }
code_r0x0138c6a4:
  if (*(long *)(lVar4 + 0x28) != local_38) {
    local_58 = auVar8;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar19);
  }
  return;
}

