// rea decompile_all
// name: FUN_00e0ed10
// address: 0xe0ed10
// body: available
// range: 0xe0ed10-0xe0ee43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e0ed10(undefined8 *param_1,int *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  switch(*param_2) {
  case 300:
    uVar1 = 0x1d;
    pcVar2 = "Incompatible Network Protocol";
    break;
  case 0x12d:
    uVar1 = 0x23;
    pcVar2 = "Incompatible Network Address Format";
    break;
  case 0x12e:
    uVar1 = 0x1f;
    pcVar2 = "Incompatible Transport Protocol";
    break;
  case 0x12f:
    uVar1 = 0x1c;
    pcVar2 = "Incompatible Bandwidth Units";
    break;
  case 0x130:
    uVar1 = 0x18;
    pcVar2 = "Media Type Not Available";
    break;
  case 0x131:
    uVar1 = 0x19;
    pcVar2 = "Incompatible Media Format";
    break;
  case 0x132:
    uVar1 = 0x18;
    pcVar2 = "Attribute Not Understood";
    break;
  case 0x133:
    uVar1 = 0x2c;
    pcVar2 = "Session Description Parameter Not Understood";
    break;
  case 0x14a:
    uVar1 = 0x17;
    pcVar2 = "Multicast Not Available";
    break;
  case 0x14b:
    uVar1 = 0x15;
    pcVar2 = "Unicast Not Available";
    break;
  case 0x172:
    uVar1 = 0x16;
    pcVar2 = "Insufficient Bandwidth";
    break;
  case 0x17c:
    uVar1 = 0x10;
    pcVar2 = "SIPS Not Allowed";
    break;
  case 0x17d:
    uVar1 = 0xd;
    pcVar2 = "SIPS Required";
    break;
  case 399:
    uVar1 = 0x15;
    pcVar2 = "Miscellaneous Warning";
    break;
  default:
    if (*param_2 == 0) {
      uVar1 = 0xb;
      pcVar2 = "Unspecified";
      break;
    }
  case 0x134:
  case 0x135:
  case 0x136:
  case 0x137:
  case 0x138:
  case 0x139:
  case 0x13a:
  case 0x13b:
  case 0x13c:
  case 0x13d:
  case 0x13e:
  case 0x13f:
  case 0x140:
  case 0x141:
  case 0x142:
  case 0x143:
  case 0x144:
  case 0x145:
  case 0x146:
  case 0x147:
  case 0x148:
  case 0x149:
  case 0x14c:
  case 0x14d:
  case 0x14e:
  case 0x14f:
  case 0x150:
  case 0x151:
  case 0x152:
  case 0x153:
  case 0x154:
  case 0x155:
  case 0x156:
  case 0x157:
  case 0x158:
  case 0x159:
  case 0x15a:
  case 0x15b:
  case 0x15c:
  case 0x15d:
  case 0x15e:
  case 0x15f:
  case 0x160:
  case 0x161:
  case 0x162:
  case 0x163:
  case 0x164:
  case 0x165:
  case 0x166:
  case 0x167:
  case 0x168:
  case 0x169:
  case 0x16a:
  case 0x16b:
  case 0x16c:
  case 0x16d:
  case 0x16e:
  case 0x16f:
  case 0x170:
  case 0x171:
  case 0x173:
  case 0x174:
  case 0x175:
  case 0x176:
  case 0x177:
  case 0x178:
  case 0x179:
  case 0x17a:
  case 0x17b:
  case 0x17e:
  case 0x17f:
  case 0x180:
  case 0x181:
  case 0x182:
  case 0x183:
  case 0x184:
  case 0x185:
  case 0x186:
  case 0x187:
  case 0x188:
  case 0x189:
  case 0x18a:
  case 0x18b:
  case 0x18c:
  case 0x18d:
  case 0x18e:
    uVar1 = 0x14;
    pcVar2 = "Unknown Warning Code";
  }
  *param_1 = pcVar2;
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}

