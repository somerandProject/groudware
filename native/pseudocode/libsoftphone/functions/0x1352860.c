// rea decompile_all
// name: std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
// address: 0x1352860
// body: available
// range: 0x1352860-0x1352bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__num_get<wchar_t>::__stage2_int_loop(wchar_t, int, char*, char*&, unsigned int&,
   wchar_t, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned int*, unsigned int*&, wchar_t*) */

undefined8
std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
          (wchar_t param_1,int param_2,char *param_3,char **param_4,uint *param_5,wchar_t param_6,
          basic_string *param_7,uint *param_8,uint **param_9,wchar_t *param_10)

{
  ulong uVar1;
  char cVar2;
  char *pcVar3;
  uint *puVar4;
  long lVar5;
  long lVar6;
  wchar_t *pwVar7;
  
  pcVar3 = *param_4;
  if (pcVar3 == param_3) {
    if (param_10[0x18] == param_1) {
      cVar2 = '+';
LAB_013528fc:
      *param_4 = param_3 + 1;
      *param_3 = cVar2;
      *param_5 = 0;
      return 0;
    }
    if (param_10[0x19] == param_1) {
      cVar2 = '-';
      goto LAB_013528fc;
    }
  }
  uVar1 = (ulong)((byte)*param_7 >> 1);
  if (((byte)*param_7 & 1) != 0) {
    uVar1 = *(ulong *)(param_7 + 8);
  }
  if ((param_1 == param_6) && (uVar1 != 0)) {
    puVar4 = *param_9;
    if ((long)puVar4 - (long)param_8 < 0xa0) {
      *puVar4 = *param_5;
      *param_9 = puVar4 + 1;
      *param_5 = 0;
      return 0;
    }
    return 0;
  }
  pwVar7 = param_10 + 0x1a;
  if (*param_10 == param_1) {
    lVar6 = 0;
LAB_01352b0c:
    pwVar7 = param_10 + lVar6;
  }
  else {
    if (param_10[1] == param_1) {
      lVar6 = 1;
      goto LAB_01352b0c;
    }
    if (param_10[2] == param_1) {
      lVar6 = 2;
      goto LAB_01352b0c;
    }
    if (param_10[3] == param_1) {
      lVar6 = 3;
      goto LAB_01352b0c;
    }
    if (param_10[4] == param_1) {
      lVar6 = 4;
      goto LAB_01352b0c;
    }
    if (param_10[5] == param_1) {
      lVar6 = 5;
      goto LAB_01352b0c;
    }
    if (param_10[6] == param_1) {
      lVar6 = 6;
      goto LAB_01352b0c;
    }
    if (param_10[7] == param_1) {
      lVar6 = 7;
      goto LAB_01352b0c;
    }
    if (param_10[8] == param_1) {
      lVar6 = 8;
      goto LAB_01352b0c;
    }
    if (param_10[9] == param_1) {
      lVar6 = 9;
      goto LAB_01352b0c;
    }
    if (param_10[10] == param_1) {
      lVar6 = 10;
      goto LAB_01352b0c;
    }
    if (param_10[0xb] == param_1) {
      lVar6 = 0xb;
      goto LAB_01352b0c;
    }
    if (param_10[0xc] == param_1) {
      lVar6 = 0xc;
      goto LAB_01352b0c;
    }
    if (param_10[0xd] == param_1) {
      lVar6 = 0xd;
      goto LAB_01352b0c;
    }
    if (param_10[0xe] == param_1) {
      lVar6 = 0xe;
      goto LAB_01352b0c;
    }
    if (param_10[0xf] == param_1) {
      lVar6 = 0xf;
      goto LAB_01352b0c;
    }
    if (param_10[0x10] == param_1) {
      lVar6 = 0x10;
      goto LAB_01352b0c;
    }
    if (param_10[0x11] == param_1) {
      lVar6 = 0x11;
      goto LAB_01352b0c;
    }
    if (param_10[0x12] == param_1) {
      lVar6 = 0x12;
      goto LAB_01352b0c;
    }
    if (param_10[0x13] == param_1) {
      lVar6 = 0x13;
      goto LAB_01352b0c;
    }
    if (param_10[0x14] == param_1) {
      lVar6 = 0x14;
      goto LAB_01352b0c;
    }
    if (param_10[0x15] == param_1) {
      lVar6 = 0x15;
      goto LAB_01352b0c;
    }
    if (param_10[0x16] == param_1) {
      lVar6 = 0x16;
      goto LAB_01352b0c;
    }
    if (param_10[0x17] == param_1) {
      lVar6 = 0x17;
      goto LAB_01352b0c;
    }
    if (param_10[0x18] == param_1) {
      lVar6 = 0x18;
      goto LAB_01352b0c;
    }
    if (param_10[0x19] == param_1) {
      lVar6 = 0x19;
      goto LAB_01352b0c;
    }
  }
  lVar6 = (long)pwVar7 - (long)param_10;
  if (0x5c < lVar6) {
    return 0xffffffff;
  }
  lVar5 = lVar6 >> 2;
  if (param_2 != 8) {
    if (param_2 == 0x10) {
      if (0x57 < lVar6) {
        if (pcVar3 == param_3) {
          return 0xffffffff;
        }
        if (2 < (long)pcVar3 - (long)param_3) {
          return 0xffffffff;
        }
        if (pcVar3[-1] == '0') {
          *param_5 = 0;
          *param_4 = pcVar3 + 1;
          *pcVar3 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar5];
          return 0;
        }
        return 0xffffffff;
      }
      goto LAB_01352b54;
    }
    if (param_2 != 10) goto LAB_01352b54;
  }
  if ((long)(ulong)(uint)param_2 <= lVar5) {
    return 0xffffffff;
  }
LAB_01352b54:
  cVar2 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar5];
  *param_4 = pcVar3 + 1;
  *pcVar3 = cVar2;
  *param_5 = *param_5 + 1;
  return 0;
}

