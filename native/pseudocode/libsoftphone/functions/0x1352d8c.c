// rea decompile_all
// name: std::__ndk1::__num_get<char>::__stage2_float_loop
// address: 0x1352d8c
// body: available
// range: 0x1352d8c-0x135316f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__num_get<char>::__stage2_float_loop(char, bool&, char&, char*, char*&, char, char,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, unsigned int*, unsigned int*&, unsigned int&, char*) */

undefined8
std::__ndk1::__num_get<char>::__stage2_float_loop
          (char param_1,bool *param_2,char *param_3,char *param_4,char **param_5,char param_6,
          char param_7,basic_string *param_8,uint *param_9,uint **param_10,uint *param_11,
          char *param_12)

{
  ulong uVar1;
  byte bVar2;
  byte *pbVar3;
  char *pcVar4;
  uint *puVar5;
  ulong uVar6;
  
  if (param_1 == param_6) {
    if (*param_2 != false) {
      pcVar4 = *param_5;
      *param_2 = false;
      *param_5 = pcVar4 + 1;
      *pcVar4 = '.';
      uVar6 = (ulong)((byte)*param_8 >> 1);
      if (((byte)*param_8 & 1) != 0) {
        uVar6 = *(ulong *)(param_8 + 8);
      }
      if ((uVar6 == 0) || (puVar5 = *param_10, 0x9f < (long)puVar5 - (long)param_9)) {
        return 0;
      }
      *puVar5 = *param_11;
      *param_10 = puVar5 + 1;
      return 0;
    }
  }
  else {
    if (param_1 == param_7) {
      uVar6 = (ulong)((byte)*param_8 >> 1);
      if (((byte)*param_8 & 1) != 0) {
        uVar6 = *(ulong *)(param_8 + 8);
      }
      if (uVar6 != 0) {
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
    if (*param_12 == param_1) {
      pcVar4 = param_12;
    }
    else {
      pcVar4 = param_12 + 1;
      if (((((((*pcVar4 != param_1) && (pcVar4 = param_12 + 2, *pcVar4 != param_1)) &&
             (pcVar4 = param_12 + 3, *pcVar4 != param_1)) &&
            ((pcVar4 = param_12 + 4, *pcVar4 != param_1 &&
             (pcVar4 = param_12 + 5, *pcVar4 != param_1)))) &&
           ((pcVar4 = param_12 + 6, *pcVar4 != param_1 &&
            ((pcVar4 = param_12 + 7, *pcVar4 != param_1 &&
             (pcVar4 = param_12 + 8, *pcVar4 != param_1)))))) &&
          (((pcVar4 = param_12 + 9, *pcVar4 != param_1 &&
            ((((pcVar4 = param_12 + 10, *pcVar4 != param_1 &&
               (pcVar4 = param_12 + 0xb, *pcVar4 != param_1)) &&
              (pcVar4 = param_12 + 0xc, *pcVar4 != param_1)) &&
             (((pcVar4 = param_12 + 0xd, *pcVar4 != param_1 &&
               (pcVar4 = param_12 + 0xe, *pcVar4 != param_1)) &&
              ((pcVar4 = param_12 + 0xf, *pcVar4 != param_1 &&
               ((pcVar4 = param_12 + 0x10, *pcVar4 != param_1 &&
                (pcVar4 = param_12 + 0x11, *pcVar4 != param_1)))))))))) &&
           (pcVar4 = param_12 + 0x12, *pcVar4 != param_1)))) &&
         ((((pcVar4 = param_12 + 0x13, *pcVar4 != param_1 &&
            (pcVar4 = param_12 + 0x14, *pcVar4 != param_1)) &&
           (pcVar4 = param_12 + 0x15, *pcVar4 != param_1)) &&
          (((pcVar4 = param_12 + 0x16, *pcVar4 != param_1 &&
            (pcVar4 = param_12 + 0x17, *pcVar4 != param_1)) &&
           ((((pcVar4 = param_12 + 0x18, *pcVar4 != param_1 &&
              ((pcVar4 = param_12 + 0x19, *pcVar4 != param_1 &&
               (pcVar4 = param_12 + 0x1a, *pcVar4 != param_1)))) &&
             (pcVar4 = param_12 + 0x1b, *pcVar4 != param_1)) &&
            ((((pcVar4 = param_12 + 0x1c, *pcVar4 != param_1 &&
               (pcVar4 = param_12 + 0x1d, *pcVar4 != param_1)) &&
              (pcVar4 = param_12 + 0x1e, *pcVar4 != param_1)) &&
             (pcVar4 = param_12 + 0x1f, param_12[0x1f] != param_1)))))))))) {
        pcVar4 = param_12 + 0x20;
      }
    }
    uVar6 = (long)pcVar4 - (long)param_12;
    if ((long)uVar6 < 0x20) {
      bVar2 = "0123456789abcdefABCDEFxX+-pPiInN"[uVar6];
      if ((uVar6 & 0xfffffffffffffffe) == 0x16) {
        *param_3 = 'P';
        pbVar3 = (byte *)*param_5;
      }
      else {
        if ((uVar6 & 0xfffffffffffffffe) != 0x18) {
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
          if ((long)uVar6 < 0x16) {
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
  }
  return 0xffffffff;
}

