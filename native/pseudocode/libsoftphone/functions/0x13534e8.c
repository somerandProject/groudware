// rea decompile_all
// name: std::__ndk1::__num_get<wchar_t>::__stage2_float_loop
// address: 0x13534e8
// body: available
// range: 0x13534e8-0x1353943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__num_get<wchar_t>::__stage2_float_loop(wchar_t, bool&, char&, char*, char*&,
   wchar_t, wchar_t, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned int*, unsigned int*&, unsigned int&, wchar_t*) */

undefined8
std::__ndk1::__num_get<wchar_t>::__stage2_float_loop
          (wchar_t param_1,bool *param_2,char *param_3,char *param_4,char **param_5,wchar_t param_6,
          wchar_t param_7,basic_string *param_8,uint *param_9,uint **param_10,uint *param_11,
          wchar_t *param_12)

{
  ulong uVar1;
  byte bVar2;
  byte *pbVar3;
  char *pcVar4;
  uint *puVar5;
  long lVar6;
  wchar_t *pwVar8;
  ulong uVar7;
  
  if (param_1 == param_6) {
    if (*param_2 == false) {
      return 0xffffffff;
    }
    pcVar4 = *param_5;
    *param_2 = false;
    *param_5 = pcVar4 + 1;
    *pcVar4 = '.';
    uVar7 = (ulong)((byte)*param_8 >> 1);
    if (((byte)*param_8 & 1) != 0) {
      uVar7 = *(ulong *)(param_8 + 8);
    }
    if (uVar7 == 0) {
      return 0;
    }
    puVar5 = *param_10;
    if ((long)puVar5 - (long)param_9 < 0xa0) {
      *puVar5 = *param_11;
      *param_10 = puVar5 + 1;
      return 0;
    }
    return 0;
  }
  if (param_1 == param_7) {
    uVar7 = (ulong)((byte)*param_8 >> 1);
    if (((byte)*param_8 & 1) != 0) {
      uVar7 = *(ulong *)(param_8 + 8);
    }
    if (uVar7 != 0) {
      if (*param_2 == false) {
        return 0xffffffff;
      }
      puVar5 = *param_10;
      if ((long)puVar5 - (long)param_9 < 0xa0) {
        *puVar5 = *param_11;
        *param_10 = puVar5 + 1;
        *param_11 = 0;
        return 0;
      }
      return 0;
    }
  }
  pwVar8 = param_12 + 0x20;
  if (*param_12 == param_1) {
    lVar6 = 0;
  }
  else if (param_12[1] == param_1) {
    lVar6 = 1;
  }
  else if (param_12[2] == param_1) {
    lVar6 = 2;
  }
  else if (param_12[3] == param_1) {
    lVar6 = 3;
  }
  else if (param_12[4] == param_1) {
    lVar6 = 4;
  }
  else if (param_12[5] == param_1) {
    lVar6 = 5;
  }
  else if (param_12[6] == param_1) {
    lVar6 = 6;
  }
  else if (param_12[7] == param_1) {
    lVar6 = 7;
  }
  else if (param_12[8] == param_1) {
    lVar6 = 8;
  }
  else if (param_12[9] == param_1) {
    lVar6 = 9;
  }
  else if (param_12[10] == param_1) {
    lVar6 = 10;
  }
  else if (param_12[0xb] == param_1) {
    lVar6 = 0xb;
  }
  else if (param_12[0xc] == param_1) {
    lVar6 = 0xc;
  }
  else if (param_12[0xd] == param_1) {
    lVar6 = 0xd;
  }
  else if (param_12[0xe] == param_1) {
    lVar6 = 0xe;
  }
  else if (param_12[0xf] == param_1) {
    lVar6 = 0xf;
  }
  else if (param_12[0x10] == param_1) {
    lVar6 = 0x10;
  }
  else if (param_12[0x11] == param_1) {
    lVar6 = 0x11;
  }
  else if (param_12[0x12] == param_1) {
    lVar6 = 0x12;
  }
  else if (param_12[0x13] == param_1) {
    lVar6 = 0x13;
  }
  else if (param_12[0x14] == param_1) {
    lVar6 = 0x14;
  }
  else if (param_12[0x15] == param_1) {
    lVar6 = 0x15;
  }
  else if (param_12[0x16] == param_1) {
    lVar6 = 0x16;
  }
  else if (param_12[0x17] == param_1) {
    lVar6 = 0x17;
  }
  else if (param_12[0x18] == param_1) {
    lVar6 = 0x18;
  }
  else if (param_12[0x19] == param_1) {
    lVar6 = 0x19;
  }
  else if (param_12[0x1a] == param_1) {
    lVar6 = 0x1a;
  }
  else if (param_12[0x1b] == param_1) {
    lVar6 = 0x1b;
  }
  else if (param_12[0x1c] == param_1) {
    lVar6 = 0x1c;
  }
  else if (param_12[0x1d] == param_1) {
    lVar6 = 0x1d;
  }
  else if (param_12[0x1e] == param_1) {
    lVar6 = 0x1e;
  }
  else {
    if (param_12[0x1f] != param_1) goto LAB_01353830;
    lVar6 = 0x1f;
  }
  pwVar8 = param_12 + lVar6;
LAB_01353830:
  uVar7 = (long)pwVar8 - (long)param_12;
  if (0x7c < (long)uVar7) {
    return 0xffffffff;
  }
  bVar2 = "0123456789abcdefABCDEFxX+-pPiInN"[(long)uVar7 >> 2];
  if ((uVar7 & 0xfffffffffffffffb) == 0x58) {
    *param_3 = 'P';
    pbVar3 = (byte *)*param_5;
  }
  else {
    if ((uVar7 & 0xfffffffffffffffb) != 0x60) {
      if (((bVar2 & 0x5f) == *param_3) && (*param_3 = bVar2 & 0x5f | 0x80, *param_2 != false)) {
        *param_2 = false;
        uVar1 = (ulong)((byte)*param_8 >> 1);
        if (((byte)*param_8 & 1) != 0) {
          uVar1 = *(ulong *)(param_8 + 8);
        }
        if ((uVar1 != 0) && (puVar5 = *param_10, (long)puVar5 - (long)param_9 < 0xa0)) {
          *puVar5 = *param_11;
          *param_10 = puVar5 + 1;
        }
      }
      pbVar3 = (byte *)*param_5;
      *param_5 = (char *)(pbVar3 + 1);
      *pbVar3 = bVar2;
      if ((long)uVar7 < 0x55) {
        *param_11 = *param_11 + 1;
        return 0;
      }
      return 0;
    }
    pbVar3 = (byte *)*param_5;
    if ((pbVar3 != (byte *)param_4) && ((pbVar3[-1] & 0x5f) != (*param_3 & 0x7fU))) {
      return 0xffffffff;
    }
  }
  *param_5 = (char *)(pbVar3 + 1);
  *pbVar3 = bVar2;
  return 0;
}

