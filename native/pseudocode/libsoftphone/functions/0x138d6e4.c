// rea decompile_all
// name: FUN_0138d6e4
// address: 0x138d6e4
// body: available
// range: 0x138d6e4-0x138e02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138e028 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138e02c to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0138d6e4(long *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  long lVar11;
  undefined **ppuVar12;
  uint uVar13;
  byte *pbVar14;
  void *pvVar15;
  undefined8 *puVar16;
  undefined8 local_60;
  byte *pbStack_58;
  long local_50;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  pcVar2 = (char *)*param_1;
  pcVar10 = (char *)param_1[1];
  if ((pcVar2 == pcVar10) || (*pcVar2 != 'L')) goto LAB_0138dec8;
  pcVar9 = pcVar2 + 1;
  uVar5 = (long)pcVar10 - (long)pcVar9;
  *param_1 = (long)pcVar9;
  if (pcVar10 == pcVar9) {
code_r0x0138d7ac:
    local_50 = FUN_013887d4(param_1);
    puVar7 = (undefined8 *)0x0;
    if (local_50 == 0) goto code_r0x0138ded0;
    pbVar3 = (byte *)*param_1;
    pbVar4 = (byte *)param_1[1];
    pbVar14 = pbVar3;
    if ((pbVar4 == pbVar3) || (*pbVar3 - 0x3a < 0xfffffff6)) {
      local_60 = (byte *)0x0;
      pbStack_58 = (byte *)0x0;
    }
    else {
      do {
        pbVar14 = pbVar14 + 1;
        *param_1 = (long)pbVar14;
        local_60 = pbVar3;
        if (pbVar14 == pbVar4) {
          pbStack_58 = pbVar4;
          goto LAB_0138d7e4;
        }
      } while (0xfffffff5 < *pbVar14 - 0x3a);
      pbStack_58 = pbVar14;
    }
LAB_0138d7e4:
    puVar7 = (undefined8 *)0x0;
    if ((pbStack_58 == local_60) || (pbVar14 == pbVar4)) goto code_r0x0138ded0;
    if (*pbVar14 == 0x45) {
      *param_1 = (long)(pbVar14 + 1);
      puVar7 = (undefined8 *)FUN_01390d94(param_1,&local_50,&local_60);
      goto code_r0x0138ded0;
    }
    goto LAB_0138dec8;
  }
  puVar7 = (undefined8 *)0x0;
  switch(*pcVar9) {
  case 'A':
    local_60 = (byte *)FUN_013887d4(param_1);
    puVar7 = (undefined8 *)0x0;
    if (local_60 == (byte *)0x0) goto code_r0x0138ded0;
    pcVar2 = (char *)*param_1;
    if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'E')) {
      *param_1 = (long)(pcVar2 + 1);
      puVar7 = (undefined8 *)FUN_01390620(param_1,&local_60);
      goto code_r0x0138ded0;
    }
    goto LAB_0138dec8;
  default:
    goto code_r0x0138d7ac;
  case 'D':
    if (((2 < uVar5) && (pcVar2[2] == 'n')) && (pcVar2[3] == 'E')) {
      *param_1 = (long)(pcVar2 + 4);
      puVar7 = (undefined8 *)FUN_013906b0(param_1,"nullptr");
      goto code_r0x0138ded0;
    }
    goto LAB_0138dec8;
  case 'T':
    goto code_r0x0138ded0;
  case 'U':
    if ((1 < uVar5) && (pcVar2[2] == 'l')) {
      local_60 = (byte *)FUN_0139074c(param_1,0);
      puVar7 = (undefined8 *)0x0;
      if (local_60 == (byte *)0x0) goto code_r0x0138ded0;
      pcVar2 = (char *)*param_1;
      if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'E')) {
        *param_1 = (long)(pcVar2 + 1);
        puVar7 = (undefined8 *)FUN_01390d04(param_1,&local_60);
        goto code_r0x0138ded0;
      }
    }
    goto LAB_0138dec8;
  case '_':
    if ((1 < uVar5) && (pcVar2[2] == 'Z')) {
      *param_1 = (long)(pcVar2 + 3);
      puVar7 = (undefined8 *)FUN_01387e98(param_1);
      if (puVar7 == (undefined8 *)0x0) goto code_r0x0138ded0;
      pcVar2 = (char *)*param_1;
      if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'E')) {
        *param_1 = (long)(pcVar2 + 1);
        goto code_r0x0138ded0;
      }
    }
    goto LAB_0138dec8;
  case 'a':
    pcVar9 = "signed char";
    pcVar10 = "";
    break;
  case 'b':
    if (2 < uVar5) {
      if (pcVar2[2] == '1') {
        if (pcVar2[3] == 'E') {
          *param_1 = (long)(pcVar2 + 4);
          local_60 = (byte *)CONCAT44(local_60._4_4_,1);
          goto LAB_0138e018;
        }
      }
      else if ((pcVar2[2] == '0') && (pcVar2[3] == 'E')) {
        local_60 = (byte *)((ulong)local_60._4_4_ << 0x20);
        *param_1 = (long)(pcVar2 + 4);
LAB_0138e018:
        puVar7 = (undefined8 *)FUN_01390588(param_1,&local_60);
        goto code_r0x0138ded0;
      }
    }
    goto LAB_0138dec8;
  case 'c':
    pcVar9 = "char";
    pcVar10 = "";
    break;
  case 'd':
    pcVar9 = pcVar2 + 2;
    *param_1 = (long)pcVar9;
    if ((((((0x10 < (ulong)((long)pcVar10 - (long)pcVar9)) &&
           ((0xfffffff5 < (byte)pcVar2[2] - 0x3a ||
            (0xfffffff9 < ((byte)pcVar2[2] & 0xffffffdf) - 0x47)))) &&
          ((0xfffffff5 < (byte)pcVar2[3] - 0x3a ||
           (0xfffffff9 < ((byte)pcVar2[3] & 0xffffffdf) - 0x47)))) &&
         (((((0xfffffff5 < (byte)pcVar2[4] - 0x3a ||
             (0xfffffff9 < ((byte)pcVar2[4] & 0xffffffdf) - 0x47)) &&
            ((0xfffffff5 < (byte)pcVar2[5] - 0x3a ||
             (0xfffffff9 < ((byte)pcVar2[5] & 0xffffffdf) - 0x47)))) &&
           ((0xfffffff5 < (byte)pcVar2[6] - 0x3a ||
            (0xfffffff9 < ((byte)pcVar2[6] & 0xffffffdf) - 0x47)))) &&
          ((0xfffffff5 < (byte)pcVar2[7] - 0x3a ||
           (0xfffffff9 < ((byte)pcVar2[7] & 0xffffffdf) - 0x47)))))) &&
        ((((((0xfffffff5 < (byte)pcVar2[8] - 0x3a ||
             (0xfffffff9 < ((byte)pcVar2[8] & 0xffffffdf) - 0x47)) &&
            ((0xfffffff5 < (byte)pcVar2[9] - 0x3a ||
             (0xfffffff9 < ((byte)pcVar2[9] & 0xffffffdf) - 0x47)))) &&
           ((0xfffffff5 < (byte)pcVar2[10] - 0x3a ||
            (0xfffffff9 < ((byte)pcVar2[10] & 0xffffffdf) - 0x47)))) &&
          ((0xfffffff5 < (byte)pcVar2[0xb] - 0x3a ||
           (0xfffffff9 < ((byte)pcVar2[0xb] & 0xffffffdf) - 0x47)))) &&
         ((((0xfffffff5 < (byte)pcVar2[0xc] - 0x3a ||
            (0xfffffff9 < ((byte)pcVar2[0xc] & 0xffffffdf) - 0x47)) &&
           ((0xfffffff5 < (byte)pcVar2[0xd] - 0x3a ||
            (0xfffffff9 < ((byte)pcVar2[0xd] & 0xffffffdf) - 0x47)))) &&
          ((0xfffffff5 < (byte)pcVar2[0xe] - 0x3a ||
           (0xfffffff9 < ((byte)pcVar2[0xe] & 0xffffffdf) - 0x47)))))))) &&
       (((0xfffffff5 < (byte)pcVar2[0xf] - 0x3a ||
         (0xfffffff9 < ((byte)pcVar2[0xf] & 0xffffffdf) - 0x47)) &&
        (((0xfffffff5 < (byte)pcVar2[0x10] - 0x3a ||
          (0xfffffff9 < ((byte)pcVar2[0x10] & 0xffffffdf) - 0x47)) &&
         ((0xfffffff5 < (byte)pcVar2[0x11] - 0x3a ||
          (0xfffffff9 < ((byte)pcVar2[0x11] & 0xffffffdf) - 0x47)))))))) {
      pcVar1 = pcVar2 + 0x12;
      *param_1 = (long)pcVar1;
      if ((pcVar1 != pcVar10) && (*pcVar1 == 'E')) {
        pvVar15 = (void *)param_1[0x266];
        *param_1 = (long)(pcVar2 + 0x13);
        lVar11 = *(long *)((long)pvVar15 + 8);
        puVar16 = pvVar15;
        if (lVar11 - 0xfd0U < 0xfffffffffffff00f || lVar11 == -0x21) {
          puVar16 = malloc(0x1000);
          if (puVar16 == (void *)0x0) {
LAB_0138e02c:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar11 = 0;
          *puVar16 = pvVar15;
          puVar16[1] = 0;
          param_1[0x266] = (long)puVar16;
        }
        *(long *)((long)puVar16 + 8) = lVar11 + 0x20;
        puVar7 = (undefined8 *)((long)puVar16 + lVar11 + 0x10);
        *puVar7 = &PTR_LAB_01403430;
        *(undefined4 *)((long)puVar16 + lVar11 + 0x18) = 0x1010147;
        *(char **)((long)puVar16 + lVar11 + 0x20) = pcVar9;
        *(char **)((long)puVar16 + lVar11 + 0x28) = pcVar1;
        goto code_r0x0138ded0;
      }
    }
    goto LAB_0138dec8;
  case 'e':
    pcVar1 = pcVar2 + 2;
    *param_1 = (long)pcVar1;
    if (0x20 < (ulong)((long)pcVar10 - (long)pcVar1)) {
      lVar11 = 0;
      pcVar9 = pcVar2 + 0x22;
      do {
        if ((byte)pcVar1[lVar11] - 0x3a < 0xfffffff6 &&
            ((byte)pcVar1[lVar11] & 0xffffffdf) - 0x47 < 0xfffffffa) goto LAB_0138dec8;
        lVar11 = lVar11 + 1;
      } while (lVar11 != 0x20);
      *param_1 = (long)pcVar9;
      if ((pcVar9 != pcVar10) && (*pcVar9 == 'E')) {
        puVar16 = (undefined8 *)param_1[0x266];
        *param_1 = (long)(pcVar2 + 0x23);
        lVar11 = puVar16[1];
        puVar7 = puVar16;
        if (lVar11 - 0xfd0U < 0xfffffffffffff00f || lVar11 == -0x21) {
          puVar7 = malloc(0x1000);
          if (puVar7 == (undefined8 *)0x0) goto LAB_0138e02c;
          lVar11 = 0;
          *puVar7 = puVar16;
          puVar7[1] = 0;
          param_1[0x266] = (long)puVar7;
        }
        lVar8 = (long)puVar7 + lVar11;
        uVar13 = 0x148;
        ppuVar12 = &PTR_LAB_014034a0;
LAB_0138dfe4:
        puVar7[1] = lVar11 + 0x20;
        puVar7 = (undefined8 *)(lVar8 + 0x10);
        *puVar7 = ppuVar12;
        *(uint *)(lVar8 + 0x18) = uVar13 | 0x1010000;
        *(char **)(lVar8 + 0x20) = pcVar2 + 2;
        *(char **)(lVar8 + 0x28) = pcVar9;
        goto code_r0x0138ded0;
      }
    }
    goto LAB_0138dec8;
  case 'f':
    *param_1 = (long)(pcVar2 + 2);
    if (((((8 < (ulong)((long)pcVar10 - (long)(pcVar2 + 2))) &&
          ((0xfffffff5 < (byte)pcVar2[2] - 0x3a ||
           (0xfffffff9 < ((byte)pcVar2[2] & 0xffffffdf) - 0x47)))) &&
         ((0xfffffff5 < (byte)pcVar2[3] - 0x3a ||
          (0xfffffff9 < ((byte)pcVar2[3] & 0xffffffdf) - 0x47)))) &&
        ((((0xfffffff5 < (byte)pcVar2[4] - 0x3a ||
           (0xfffffff9 < ((byte)pcVar2[4] & 0xffffffdf) - 0x47)) &&
          ((0xfffffff5 < (byte)pcVar2[5] - 0x3a ||
           (0xfffffff9 < ((byte)pcVar2[5] & 0xffffffdf) - 0x47)))) &&
         ((0xfffffff5 < (byte)pcVar2[6] - 0x3a ||
          (0xfffffff9 < ((byte)pcVar2[6] & 0xffffffdf) - 0x47)))))) &&
       (((0xfffffff5 < (byte)pcVar2[7] - 0x3a ||
         (0xfffffff9 < ((byte)pcVar2[7] & 0xffffffdf) - 0x47)) &&
        (((0xfffffff5 < (byte)pcVar2[8] - 0x3a ||
          (0xfffffff9 < ((byte)pcVar2[8] & 0xffffffdf) - 0x47)) &&
         ((0xfffffff5 < (byte)pcVar2[9] - 0x3a ||
          (0xfffffff9 < ((byte)pcVar2[9] & 0xffffffdf) - 0x47)))))))) {
      pcVar9 = pcVar2 + 10;
      *param_1 = (long)pcVar9;
      if ((pcVar9 != pcVar10) && (*pcVar9 == 'E')) {
        puVar16 = (undefined8 *)param_1[0x266];
        *param_1 = (long)(pcVar2 + 0xb);
        lVar11 = puVar16[1];
        puVar7 = puVar16;
        if (lVar11 - 0xfd0U < 0xfffffffffffff00f || lVar11 == -0x21) {
          puVar7 = malloc(0x1000);
          if (puVar7 == (void *)0x0) goto LAB_0138e02c;
          lVar11 = 0;
          *puVar7 = puVar16;
          puVar7[1] = 0;
          param_1[0x266] = (long)puVar7;
        }
        lVar8 = (long)puVar7 + lVar11;
        uVar13 = 0x146;
        ppuVar12 = &PTR_LAB_014033c0;
        goto LAB_0138dfe4;
      }
    }
LAB_0138dec8:
    puVar7 = (undefined8 *)0x0;
    goto code_r0x0138ded0;
  case 'h':
    pcVar9 = "unsigned char";
    pcVar10 = "";
    break;
  case 'i':
    pcVar9 = "";
    pcVar10 = "";
    *param_1 = (long)(pcVar2 + 2);
    goto LAB_0138df48;
  case 'j':
    pcVar9 = "u";
    goto LAB_0138dbac;
  case 'l':
    pcVar9 = "l";
LAB_0138dbac:
    pcVar10 = pcVar9 + 1;
    break;
  case 'm':
    pcVar9 = "ul";
    goto LAB_0138dbf0;
  case 'n':
    pcVar9 = "__int128";
    pcVar10 = "";
    break;
  case 'o':
    pcVar9 = "unsigned __int128";
    pcVar10 = "";
    break;
  case 's':
    pcVar9 = "short";
    pcVar10 = "";
    break;
  case 't':
    pcVar9 = "unsigned short";
    pcVar10 = "";
    break;
  case 'w':
    pcVar9 = "wchar_t";
    pcVar10 = "";
    break;
  case 'x':
    pcVar9 = "ll";
LAB_0138dbf0:
    pcVar10 = pcVar9 + 2;
    break;
  case 'y':
    pcVar9 = "ull";
    pcVar10 = "";
  }
  *param_1 = (long)(pcVar2 + 2);
LAB_0138df48:
  puVar7 = (undefined8 *)FUN_0139042c(param_1,pcVar9,pcVar10);
code_r0x0138ded0:
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar7);
  }
  return;
}

